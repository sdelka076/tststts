//
// Group: Range_Decode
// Total functions: 1
//

//----- (000000000043B0C0) ----------------------------------------------------
__int64 __fastcall _Range_Decode(__int64 result, int a2, int a3)
{
  int v3; // w8
  int v4; // w21
  unsigned int v5; // w8
  __int64 v6; // x19
  int v7; // w8
  int v8; // w20

  v3 = *(result + 24);
  v4 = *(result + 28) - v3 * a2;
  v5 = v3 * a3;
  *(result + 24) = v5;
  *(result + 28) = v4;
  if ( !HIBYTE(v5) )
  {
    v6 = result;
    result = (**(result + 32))();
    v7 = *(v6 + 24);
    v8 = result | (v4 << 8);
    *(v6 + 24) = v7 << 8;
    *(v6 + 28) = v8;
    if ( !BYTE2(v7) )
    {
      result = (**(v6 + 32))() | (v8 << 8);
      *(v6 + 24) <<= 8;
      *(v6 + 28) = result;
    }
  }
  return result;
}
