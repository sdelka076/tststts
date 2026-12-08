//
// Group: stbi_is_hdr_from_callbacks
// Total functions: 1
//

//----- (0000000000193490) ----------------------------------------------------
__int64 __fastcall _stbi_is_hdr_from_callbacks(__int128 *a1, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w0
  unsigned __int8 *v4; // x8
  __int64 v5; // x20
  int v6; // w9
  int v7; // w0
  __int128 v9; // [xsp+10h] [xbp-E0h]
  __int64 v10; // [xsp+20h] [xbp-D0h]
  __int64 v11; // [xsp+28h] [xbp-C8h]
  __int64 v12; // [xsp+30h] [xbp-C0h]
  _BYTE v13[128]; // [xsp+38h] [xbp-B8h] BYREF
  unsigned __int8 *v14; // [xsp+B8h] [xbp-38h]
  unsigned __int8 *v15; // [xsp+C0h] [xbp-30h]
  _BYTE *v16; // [xsp+C8h] [xbp-28h]

  v2 = *(a1 + 2);
  v9 = *a1;
  v10 = v2;
  v11 = a2;
  v12 = 0x8000000001LL;
  v16 = v13;
  v3 = (v9)(a2, v13, 128);
  if ( v3 )
  {
    v14 = v13;
    v15 = &v13[v3];
    v4 = v13;
  }
  else
  {
    LODWORD(v12) = 0;
    v14 = v15 - 1;
    *v14 = 0;
    v4 = v14;
  }
  v5 = 0;
  while ( 1 )
  {
    if ( v4 >= v15 )
    {
      v6 = v12;
      if ( !v12 )
        goto LABEL_11;
      v7 = (v9)(v11, v13, HIDWORD(v12));
      if ( v7 )
      {
        v14 = v13;
        v15 = &v13[v7];
        v4 = v13;
      }
      else
      {
        LODWORD(v12) = 0;
        v14 = v15 - 1;
        *v14 = 0;
        v4 = v14;
      }
    }
    v14 = v4 + 1;
    v6 = *v4++;
LABEL_11:
    if ( v6 != str_119_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15445[v5] )
      return 0;
    if ( ++v5 == 11 )
      return 1;
  }
}
