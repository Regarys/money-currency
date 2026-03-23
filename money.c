#include <ncurses.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

void get_data(double *money, double *target, double *current_dollar){
    FILE *fp = fopen("money.txt", "r");
    if(!fp){
        perror("fopen");
        exit(1);
    }

    fscanf(fp, "Money : %lf\n", money);
    fscanf(fp, "Target : %lf\n", target);
    fscanf(fp, "current_dollar : %lf\n", current_dollar);

    fclose(fp);
}



int main () {
    initscr();
    noecho();
    curs_set(0); // what is this is this turning of cursor?
    double money, target, current_dollar;
    get_data(&money, &target, &current_dollar);
    mvprintw(2, 5, "Money you have : Rp %.2f", money);
    double dollar =  money / current_dollar;
    mvprintw(3, 5, "In Dollar : $ %.2f", dollar);
    mvprintw(4, 5, "Your Target : $ %.2f", target);
    double progres = target - dollar;
    double perenctage = ( progres / target ) * 100;
    mvprintw(5, 5, "You Need : $ %.2f", progres);
    mvprintw(6, 5, "Progres : %.2f %%", 100 - perenctage );
    getch();
    endwin();
    return 0;
}
