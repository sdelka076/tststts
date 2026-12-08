//
// Group: LogicDefines
// Total functions: 3
//

//----- (000000000027742C) ----------------------------------------------------
char *__usercall LogicDefines::getStoreName@<X0>(__int64 a1@<X8>)
{
  char *v1; // x1

  if ( (g_androidAppStore - 1) > 0x46 )
    v1 = "unknown";
  else
    v1 = switch_table__ZN12LogicDefines12getStoreNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12680[g_androidAppStore - 1];
  return String::String(a1, v1);
}
// D3C100: using guessed type char *switch_table__ZN12LogicDefines12getStoreNameEv_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12680[71];
// DEA54C: using guessed type int g_androidAppStore;

//----- (00000000003F4E34) ----------------------------------------------------
char *__usercall LogicDefines::getPlatformName@<X0>(__int64 a1@<X8>)
{
  if ( g_androidAppStore == 35 || g_androidAppStore == 2 )
    return String::String(a1, "android");
  else
    return LogicDefines::getStoreName(a1);
}
// DEA54C: using guessed type int g_androidAppStore;

//----- (0000000000A035B0) ----------------------------------------------------
__int64 LogicDefines::isChineseBuild()
{
  __int64 result; // x0
  __int64 v1; // x9

  result = 1;
  v1 = (g_androidAppStore - 30);
  if ( (v1 > 0x29 || v1 == 5) && (g_androidAppStore - 3) >= 0x18 )
    return 0;
  return result;
}
// DEA54C: using guessed type int g_androidAppStore;
