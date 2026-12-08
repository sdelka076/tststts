//
// Group: t1_decrypt
// Total functions: 1
//

//----- (0000000000AD71E0) ----------------------------------------------------
void __fastcall _t1_decrypt(FT_Byte *buffer, FT_Offset length, FT_UShort seed)
{
  FT_Offset v3; // x8
  __int64 v4; // x9
  unsigned int v6; // w10
  __int16 v7; // w14

  if ( length >= 1 )
  {
    v3 = length;
    if ( length >= length )
      v3 = length;
    if ( v3 )
    {
      v4 = 0;
      v6 = 1;
      do
      {
        v7 = buffer[v4];
        buffer[v4] = v7 ^ HIBYTE(seed);
        v4 = v6;
        seed = 22719 - 12691 * (seed + v7);
      }
      while ( v3 > v6++ );
    }
  }
}
