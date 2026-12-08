//
// Group: Range_DecodeBit
// Total functions: 1
//

//----- (000000000056C334) ----------------------------------------------------
__int64 __fastcall _Range_DecodeBit(__int64 a1, int a2)
{
  unsigned int v2; // w9
  unsigned int v3; // w22
  unsigned int v5; // w8
  unsigned int v6; // w10
  unsigned int v7; // w20
  unsigned __int8 v8; // w0
  int v9; // w8
  int v10; // w21
  unsigned __int8 v11; // w0

  v2 = *(a1 + 24);
  v3 = *(a1 + 28);
  v5 = (v2 >> 14) * a2;
  v6 = v3 - v5;
  if ( v3 >= v5 )
  {
    v5 = v2 - v5;
    v7 = 1;
    v3 = v6;
    *(a1 + 28) = v6;
  }
  else
  {
    v7 = 0;
  }
  *(a1 + 24) = v5;
  if ( !HIBYTE(v5) )
  {
    v8 = (**(a1 + 32))();
    v9 = *(a1 + 24);
    v10 = v8 | (v3 << 8);
    *(a1 + 24) = v9 << 8;
    *(a1 + 28) = v10;
    if ( !BYTE2(v9) )
    {
      v11 = (**(a1 + 32))();
      *(a1 + 24) <<= 8;
      *(a1 + 28) = v11 | (v10 << 8);
    }
  }
  return v7;
}
