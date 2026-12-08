//
// Group: clear_substitution_flags
// Total functions: 1
//

//----- (0000000000558F90) ----------------------------------------------------
void __fastcall clear_substitution_flags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _WORD *v6; // x11
  __int64 v7; // x12
  __int16 v8; // w14
  __int64 v9; // x8
  _WORD *v10; // x9

  v3 = *(a3 + 152);
  if ( v3 )
  {
    v4 = *(a3 + 168);
    if ( v3 == 1 )
    {
      v5 = 0;
LABEL_7:
      v9 = v3 - v5;
      v10 = (v4 + 20 * v5 + 12);
      do
      {
        --v9;
        *v10 &= ~0x10u;
        v10 += 10;
      }
      while ( v9 );
      return;
    }
    v5 = v3 & 0xFFFFFFFE;
    v6 = (v4 + 32);
    v7 = v5;
    do
    {
      v7 -= 2;
      v8 = *v6 & 0xFFEF;
      *(v6 - 10) &= ~0x10u;
      *v6 = v8;
      v6 += 20;
    }
    while ( v7 );
    if ( v5 != v3 )
      goto LABEL_7;
  }
}
