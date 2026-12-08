//
// Group: ZSTD_initStaticDStream
// Total functions: 1
//

//----- (0000000000B82534) ----------------------------------------------------
ZSTD_DStream *__fastcall _ZSTD_initStaticDStream(void *workspace, size_t workspaceSize)
{
  ZSTD_DStream *v2; // x2

  v2 = 0;
  if ( workspaceSize >= 0x274B8 && (workspace & 7) == 0 )
  {
    *(workspace + 3675) = 0;
    *(workspace + 3716) = 0;
    *(workspace + 3720) = 0;
    *(workspace + 7442) = 0;
    *(workspace + 29780) = 0;
    *(workspace + 20118) = 0;
    *(workspace + 7412) = 0;
    *(workspace + 7394) = 0;
    *(workspace + 29656) = 0u;
    *(workspace + 29692) = 0;
    *(workspace + 29684) = 0;
    *(workspace + 7425) = 0;
    *(workspace + 29676) = 0;
    *(workspace + 3714) = 134217729;
    *(workspace + 29580) = 0x100000000LL;
    v2 = workspace;
    *(workspace + 3705) = workspaceSize;
    *(workspace + 3711) = workspace + 160952;
  }
  return v2;
}
