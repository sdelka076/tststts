//
// Group: nuke_joiners
// Total functions: 1
//

//----- (000000000060162C) ----------------------------------------------------
void __fastcall nuke_joiners(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int16 *v6; // x11
  __int64 v7; // x13
  __int16 v8; // w15
  __int16 v9; // w14
  int v10; // w16
  __int64 v11; // x8
  _WORD *v12; // x9

  v3 = *(a3 + 152);
  if ( !v3 )
    return;
  v4 = *(a3 + 168);
  if ( v3 == 1 )
  {
    v5 = 0;
LABEL_11:
    v11 = v3 - v5;
    v12 = (v4 + 20 * v5 + 16);
    do
    {
      if ( (*v12 & 0x11F) == 0x101 )
        *v12 ^= 0x300u;
      --v11;
      v12 += 10;
    }
    while ( v11 );
    return;
  }
  v5 = v3 & 0xFFFFFFFE;
  v6 = (v4 + 36);
  v7 = v5;
  do
  {
    v8 = *(v6 - 10);
    v9 = *v6;
    v10 = *v6 & 0x11F;
    if ( (v8 & 0x11F) == 0x101 )
      *(v6 - 10) = v8 ^ 0x300;
    if ( v10 == 257 )
      *v6 = v9 ^ 0x300;
    v7 -= 2;
    v6 += 20;
  }
  while ( v7 );
  if ( v5 != v3 )
    goto LABEL_11;
}
