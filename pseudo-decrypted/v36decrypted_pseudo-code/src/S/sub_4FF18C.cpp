//
// Group: sub_4FF18C
// Total functions: 1
//

//----- (00000000004FF18C) ----------------------------------------------------
void __fastcall _sub_4FF18C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // x8
  __int64 v8; // x9
  char v9; // w9
  int v10; // w8
  __int64 v11; // x19
  _QWORD *v12; // x26
  __int64 v13; // x8

  v13 = v12[241];
  while ( 1 )
  {
    v12[239] = v13;
    for ( *(v11 + 4556) = 1; ; *(v11 + 4556) = 2 )
    {
      v10 = *(v11 + 4556);
      *(v11 + 4616) = v10;
      if ( v10 != 1 )
        break;
      *(*(v11 + 2520) + v12[239]) = *(v12[239] + a7 + 64);
      v7 = v12[239] + 1LL;
      v12[235] = v7;
      v8 = v12[22];
      v12[237] = v7;
      *(v11 + 4575) = v7 == v8;
    }
    v13 = v12[235];
    v12[240] = v13;
    v9 = *(v11 + 4575);
    *(v11 + 4591) = v9;
    if ( (v9 & 1) != 0 )
      JUMPOUT(0x4E90D0);
  }
}
// 4D02E8: control flows out of bounds to 4E90D0
// 4FF18C: variable 'v12' is possibly undefined
// 4B4E7C: variable 'v11' is possibly undefined
