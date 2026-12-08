//
// Group: stbi_is_hdr_from_memory
// Total functions: 1
//

//----- (0000000000247080) ----------------------------------------------------
__int64 __fastcall _stbi_is_hdr_from_memory(unsigned __int8 *a1, int a2)
{
  __int64 v2; // x20
  int i; // w8
  __int64 v5; // [xsp+10h] [xbp-E0h]
  int v6; // [xsp+30h] [xbp-C0h]
  unsigned __int8 *v7; // [xsp+B8h] [xbp-38h]
  unsigned __int8 *v8; // [xsp+C0h] [xbp-30h]
  unsigned __int8 *v9; // [xsp+C8h] [xbp-28h]

  v2 = 0;
  v5 = 0;
  v6 = 0;
  v9 = a1;
  v7 = a1;
  v8 = &a1[a2];
  if ( a1 < v8 )
    goto LABEL_3;
LABEL_2:
  for ( i = v6; ; i = *a1++ )
  {
    if ( i != str_119_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15445[v2] )
      return 0;
    if ( v2 == 10 )
      break;
    ++v2;
    if ( a1 >= v8 )
      goto LABEL_2;
LABEL_3:
    v7 = a1 + 1;
  }
  return 1;
}
// 2470C8: conditional instruction was optimized away because %var_C0.4==0
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
