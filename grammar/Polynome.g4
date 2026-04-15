grammar Polynome;


poly
    : set+ EOF
    ;

set
    : unar? (coef (vars)? | vars | coef)
    ;

coef
    : NUMBER | INTEGER
    ;


vars
    : monom+
    ;


monom
    : VARIABLE (POW val)?
    ;

val
    : INTEGER
    ;

unar
    : SIGN
    ;


SIGN     : [+-] ;
INTEGER  : [0-9]+ ;
NUMBER   : [0-9]+ ('.' [0-9]+)? ;
VARIABLE : [xyz] ;
POW      : '^' ;
WS       : [ \t\r\n]+ -> skip ;