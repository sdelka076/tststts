//
// Group: android_getCpuCount
// Total functions: 1
//

//----- (0000000000A80D68) ----------------------------------------------------
int __cdecl _android_getCpuCount()
{
  __pthread_once(&g_once, _android_cpuInit);
  return g_cpuCount;
}
