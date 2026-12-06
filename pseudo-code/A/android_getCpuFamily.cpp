//
// Group: android_getCpuFamily
// Total functions: 2
//

//----- (0000000000182BA0) ----------------------------------------------------
// attributes: thunk
AndroidCpuFamily __cdecl __android_getCpuFamily()
{
  return _android_getCpuFamily();
}

//----- (0000000000A80ADC) ----------------------------------------------------
AndroidCpuFamily __cdecl _android_getCpuFamily()
{
  __pthread_once(&g_once, _android_cpuInit);
  if ( g_cpuFamily )
    return ANDROID_CPU_FAMILY_ARM64;
  else
    return ANDROID_CPU_FAMILY_UNKNOWN;
}
