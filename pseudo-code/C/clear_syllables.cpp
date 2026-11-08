//
// Group: clear_syllables
// Total functions: 1
//

//----- (0000000000628788) ----------------------------------------------------
void __fastcall clear_syllables(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  _BYTE *v6; // x11
  __int64 v7; // x12
  __int64 v8; // x8
  _BYTE *v9; // x9

  v3 = *(a3 + 152);
  if ( v3 )
  {
    v4 = *(a3 + 168);
    if ( v3 == 1 )
    {
      v5 = 0;
LABEL_7:
      v8 = v3 - v5;
      v9 = (v4 + 20 * v5 + 15);
      do
      {
        --v8;
        *v9 = 0;
        v9 += 20;
      }
      while ( v8 );
      return;
    }
    v5 = v3 & 0xFFFFFFFE;
    v6 = (v4 + 35);
    v7 = v5;
    do
    {
      *(v6 - 20) = 0;
      *v6 = 0;
      v6 += 40;
      v7 -= 2;
    }
    while ( v7 );
    if ( v5 != v3 )
      goto LABEL_7;
  }
}
