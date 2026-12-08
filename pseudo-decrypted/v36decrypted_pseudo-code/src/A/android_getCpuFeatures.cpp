//
// Group: android_getCpuFeatures
// Total functions: 2
//

//----- (000000000017FC30) ----------------------------------------------------
// attributes: thunk
uint64_t __cdecl __android_getCpuFeatures()
{
  return _android_getCpuFeatures();
}

//----- (0000000000A80D3C) ----------------------------------------------------
uint64_t __cdecl _android_getCpuFeatures()
{
  __pthread_once(&g_once, _android_cpuInit);
  return g_cpuFeatures;
}
