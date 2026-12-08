//
// Group: u_getDataDirectory_58
// Total functions: 1
//

//----- (00000000007FF794) ----------------------------------------------------
__int64 _u_getDataDirectory_58()
{
  unsigned int v0; // w8

  v0 = atomic_load(&gDataDirInitOnce);
  if ( v0 != 2 && icu_58::umtx_initImplPreInit(&gDataDirInitOnce) )
  {
    if ( !gDataDirectory )
      _u_setDataDirectory_58(&str_1_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17739);
    icu_58::umtx_initImplPostInit(&gDataDirInitOnce);
  }
  return gDataDirectory;
}
// 11F6CC8: using guessed type __int64 gDataDirectory;
// 11F7AE0: using guessed type int gDataDirInitOnce;
