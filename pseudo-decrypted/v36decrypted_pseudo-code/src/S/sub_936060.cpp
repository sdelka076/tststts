//
// Group: sub_936060
// Total functions: 1
//

//----- (0000000000936060) ----------------------------------------------------
__int64 _sub_936060()
{
  __int64 v0; // x10
  __int64 v1; // x10
  __int64 v2; // x16
  __int64 v4; // x14
  __int64 v5; // x17
  _QWORD *v6; // x8

  v6 = STACK[0x470];
  STACK[0x480] = STACK[0x470];
  *v6 = STACK[0x478];
  STACK[0x488] = v4 + 12;
  STACK[0x490] = v4 + 15;
  STACK[0x498] = v4 + 15;
  STACK[0x4A0] = v4 + 14;
  STACK[0x4A8] = v4 + 14;
  v0 = 3;
  if ( LODWORD(STACK[0x6BC]) )
    v0 = 1;
  STACK[0x6C0] = v0;
  v1 = ~v0;
  v2 = (_sub_935794 & v1) - v5;
  if ( (_sub_935794 & v1) == 0 )
    v2 -= v5;
  return ((v2 + v5))();
}
// 936070: variable 'v4' is possibly undefined
// 935778: variable 'v5' is possibly undefined
