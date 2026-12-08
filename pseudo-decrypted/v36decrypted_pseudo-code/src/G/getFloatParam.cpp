//
// Group: getFloatParam
// Total functions: 1
//

//----- (000000000069B2D8) ----------------------------------------------------
long double __fastcall getFloatParam(char *a1, int a2)
{
  int v4; // w2
  int v5; // w21
  const char *v6; // x0
  long double v7; // q0
  long double v8; // q8
  char *v10; // [xsp+0h] [xbp-60h] BYREF
  _BYTE v11[4]; // [xsp+8h] [xbp-58h] BYREF
  int v12; // [xsp+Ch] [xbp-54h]
  _QWORD v13[2]; // [xsp+10h] [xbp-50h] BYREF

  v13[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = String::indexOf(a1, ",", 0);
  if ( a2 < 1 )
  {
    v5 = 0;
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
      v5 = v4 + 1;
      --a2;
      v4 = String::indexOf(a1, ",", v4 + 1);
    }
    while ( a2 );
  }
  if ( v4 <= 0 )
    String::substring(a1, v5, v11);
  else
    String::substring(a1, v5, v4, v11);
  if ( v12 >= 8 )
    v6 = v13[0];
  else
    v6 = v13;
  v10 = 0;
  *&v7 = __strtof(v6, &v10);
  if ( ZN6Assert7g_falseE )
  {
    while ( 1 )
      ;
  }
  v8 = v7;
  String::~String(v11);
  return v8;
}
// 69B3B8: variable 'v7' is possibly undefined
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
