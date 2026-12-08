//
// Group: stbi_is_hdr_from_scfile
// Total functions: 1
//

//----- (00000000007FC4E0) ----------------------------------------------------
__int64 __fastcall _stbi_is_hdr_from_scfile(_QWORD *a1)
{
  __int64 MemoryHandle; // x0
  unsigned __int8 *v2; // x8
  __int64 v3; // x20
  unsigned __int8 *v4; // x9
  int i; // w9
  __int64 v7; // [xsp+10h] [xbp-E0h]
  int v8; // [xsp+30h] [xbp-C0h]
  unsigned __int8 *v9; // [xsp+B8h] [xbp-38h]
  unsigned __int64 v10; // [xsp+C0h] [xbp-30h]
  unsigned __int8 *v11; // [xsp+C8h] [xbp-28h]

  MemoryHandle = scFile::getMemoryHandle(a1);
  v2 = *(MemoryHandle + 24);
  v3 = 0;
  v4 = &v2[*(MemoryHandle + 40)];
  v7 = 0;
  v8 = 0;
  v11 = v2;
  v9 = v2;
  v10 = v4;
  if ( v2 < v4 )
    goto LABEL_3;
LABEL_2:
  for ( i = v8; ; i = *v2++ )
  {
    if ( i != str_119_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15445[v3] )
      return 0;
    if ( v3 == 10 )
      break;
    ++v3;
    if ( v2 >= v10 )
      goto LABEL_2;
LABEL_3:
    v9 = v2 + 1;
  }
  return 1;
}
// 7FC534: conditional instruction was optimized away because %var_C0.4==0
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
