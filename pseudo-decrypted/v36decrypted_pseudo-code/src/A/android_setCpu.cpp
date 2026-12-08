//
// Group: android_setCpu
// Total functions: 1
//

//----- (0000000000A80D94) ----------------------------------------------------
int __fastcall _android_setCpu(int cpu_count, uint64_t cpu_features)
{
  int v2; // w19
  int v3; // w8

  if ( (g_inited & 1) != 0 )
    return 0;
  v2 = 1;
  g_cpuFamily = 1;
  if ( cpu_count <= 1 )
    v3 = 1;
  else
    v3 = cpu_count;
  g_cpuFeatures = cpu_features;
  g_cpuCount = v3;
  __pthread_once(&g_once, _android_cpuInitDummy);
  return v2;
}
