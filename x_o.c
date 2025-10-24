// C game x_o with Lkwads

//import biblio
#include <stdio.h>
#include <stdlib.h>


//fonction declartion
void printe_tableau(char *p);
int change_position(int positon, char *p, int positon2);
int verification(char *p) ;

//main fonction
int main() {
    char p[10] = {' ',' ',' ',' ',' ',' ',' ',' ', ' ',' '} ;
    her:
    printe_tableau(p);
    printf("player 1 entre votre position: ");
    int positon ;
    scanf("%d", &positon) ;
    printf("entre le position de player2: ") ;
    int positon2;
    scanf("%d", &positon2) ;
	//verifiction de la position
    if(p[positon]==' '&&p[positon2]==' ' && (positon!=positon2))
        change_position(positon, p,positon2) ;
    else{
	printf("[-] La place est reserve, choisie autre place\n");
	goto her;
   }
    if(verification(p)==0){
        printf("[+]player2 est gange le game\n");
        exit(0);
    }else if(verification(p)==1){
        printf("[+]player1 est gange le game\n");
        exit(0);
    }else if(verification(p)==2)
        goto her ;
    else if(verification(p)==3){
        printf("[-] egalite\n") ;
        exit(0) ;
    }
    return 0;
}
//print tableau fonction 
void printe_tableau(char *p){
    printf("| %c | %c | %c |\n",p[1],p[2],p[3]) ;
    printf("| %c | %c | %c |\n",p[4],p[5],p[6]) ;
    printf("| %c | %c | %c |\n",p[7],p[8],p[9]) ;
}
//change valure de tableau
int change_position(int positon, char *p, int positon2){
    switch(positon){
        case 1:
            p[1] = 'O';
            break;
        case 2:
            p[2]='O';
            break ;
        case 3:
            p[3]='O';
            break ;
        case 4:
            p[4]='O';
            break ;
        case 5:
            p[5]='O';
            break ;
        case 6:
            p[6]='O';
            break ;
        case 7:
            p[7]='O';
            break ;
        case 8:
            p[8]='O' ;
            break ;
        case 9:
            p[9]='O' ;
            break ;
    }
    switch(positon2){
        case 1:
            p[1] = 'X';
            break;
        case 2:
            p[2]='X';
            break ;
        case 3:
            p[3]='X';
            break ;
        case 4:
            p[4]='X';
            break ;
        case 5:
            p[5]='X';
            break ;
        case 6:
            p[6]='X';
            break ;
        case 7:
            p[7]='X';
            break ;
        case 8:
            p[8]='X' ;
            break ;
        case 9:
            p[9]='X' ;
            break ;
    }
    return 1;
}
//verification fonction
int verification(char *p){
    int x =2;
    for(int i=1; i<=9; i++){
        if(p[i]==' '){
            x =2;
        }else if(p[i]!=' ' && i==9 && x!=1){
            x=3 ;
        }
    }
    if((p[1]=='X' && p[2]=='X' && p[3]=='X')||(p[4]=='X'&&p[5]=='X'&&p[6]=='X')||
        (p[7]=='X'&&p[8]=='X'&&p[9]=='X')||(p[1]=='X'&&p[4]=='X'&&p[7]=='X')||
        (p[2]=='X'&&p[5]=='X'&&p[7]=='X')||(p[3]=='X'&&p[6]=='X'&&p[9]=='X')||
        (p[1]=='X'&&p[5]=='X'&&p[9]=='X')||(p[3]=='X'&&p[5]=='X'&&p[7]=='X')){
        return 0 ;
    }else if((p[1]=='O'&&p[2]=='O'&&p[3]=='O')||(p[4]=='O'&&p[5]=='O'&&p[6]=='O')||
            (p[7]=='O'&&p[8]=='O'&&p[9]=='O')||(p[1]=='O'&&p[4]=='O'&&p[7]=='O')||
            (p[2]=='O'&&p[5]=='O'&&p[7]=='O')||(p[3]=='O'&&p[6]=='O'&&p[9]=='O')||
            (p[1]=='O'&&p[5]=='O'&&p[9]=='O')||(p[3]=='O'&&p[5]=='O'&&p[7]=='O')){
        return 1 ;
    }
    return x ;
}
