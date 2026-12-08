//
// Group: sub_4834D4
// Total functions: 1
//

//----- (00000000004834D4) ----------------------------------------------------
__int64 _sub_4834D4()
{
  __int64 v0; // x29
  __int64 v1; // x10
  __int64 v2; // x8
  __int64 v3; // x8
  unsigned __int64 v4; // x9
  __int64 v6; // x8
  __int64 v7; // x8
  char v8; // w8
  unsigned __int64 v9; // x9
  __int64 v10; // x8
  unsigned __int64 v11; // x10
  __int64 v12; // x8
  int v13; // w8
  int v14; // w8
  int v15; // w8

  STACK[0x678] = &lv1_invalid_signature_checksum_get_orig_reloc_bytes_get_aslr_slide_aslr_slide_anchor
               - lv1_invalid_signature_checksum_get_orig_reloc_bytes_get_aslr_slide_aslr_slide_anchor;
  LODWORD(STACK[0x66C]) = 8;
  if ( *(v0 - 240) != 4LL * *(v0 - 244) )
    goto LABEL_17;
  *(v0 - 132) = 2;
  v13 = *(v0 - 132);
  *(v0 - 124) = v13;
  if ( v13 == 1 )
    v14 = 2;
  else
    v14 = 1;
  if ( v14 == 1 )
  {
    LODWORD(STACK[0x66C]) = 4;
LABEL_17:
    STACK[0x670] = 0;
    *(v0 - 144) = 0;
    return (((&loc_483528 ^ *(v0 - 144)) + 2 * (&loc_483528 & *(v0 - 144))))();
  }
  v8 = *(v0 - 126);
  *(v0 - 125) = v8;
  if ( (v8 & 1) == 0 )
  {
    STACK[0x530] = *(v0 - 256);
    JUMPOUT(0x483400);
  }
  if ( LODWORD(STACK[0x66C]) == 4 )
  {
    v1 = *(v0 - 256);
    *(v1 + STACK[0x670]) = *(*(v0 - 232) + STACK[0x670]) - LODWORD(STACK[0x678]);
    v6 = 3;
    if ( *(v0 - 212) )
      v6 = 1;
    *(v0 - 208) = v6;
    v7 = ~v6;
    v4 = (&loc_483610 & v7) - v1;
    if ( (&loc_483610 & v7) == 0 )
      v4 -= v1;
  }
  else
  {
    v15 = STACK[0x66C];
    v1 = 0x10000;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( v15 == 8 )
    {
      v9 = STACK[0x670];
      v10 = *(*(v0 - 232) + STACK[0x670]);
      v11 = STACK[0x678];
      *(v0 - 152) = v10;
      *(v0 - 160) = v11;
      v12 = v10 - v11;
      v1 = *(v0 - 256);
      *(v1 + v9) = v12;
    }
    v2 = 3;
    if ( *(v0 - 180) )
      v2 = 1;
    *(v0 - 176) = v2;
    v3 = ~v2;
    v4 = (&loc_4835B0 & v3) - v1;
    if ( (&loc_4835B0 & v3) == 0 )
      v4 -= v1;
  }
  return ((v4 + v1))();
}
// 4837F4: control flows out of bounds to 483400
// 4834F4: variable 'v0' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// 1061838: using guessed type _UNKNOWN *lv1_invalid_signature_checksum_get_orig_reloc_bytes_get_aslr_slide_aslr_slide_anchor;
