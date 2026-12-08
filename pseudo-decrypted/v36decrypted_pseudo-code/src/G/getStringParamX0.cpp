//
// Group: getStringParamX0
// Total functions: 1
//

//----- (00000000002D1D8C) ----------------------------------------------------
char *__usercall getStringParam@<X0>(char *a1@<X0>, int a2@<W1>, __int64 a3@<X8>)
{
  int v6; // w2
  int v7; // w22

  v6 = String::indexOf(a1, ",", 0);
  if ( a2 < 1 )
  {
    v7 = 0;
  }
  else
  {
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
    do
    {
      v7 = v6 + 1;
      --a2;
      v6 = String::indexOf(a1, ",", v6 + 1);
    }
    while ( a2 );
  }
  if ( v6 <= 0 )
    return String::substring(a1, v7, a3);
  else
    return String::substring(a1, v7, v6, a3);
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
