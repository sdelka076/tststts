//
// Group: utrace_functionName_58
// Total functions: 1
//

//----- (0000000000260F64) ----------------------------------------------------
const char *__fastcall _utrace_functionName_58(unsigned int a1)
{
  if ( a1 <= 1 )
    return trFnName[a1];
  if ( (a1 & 0xFFFFFFF8) == 0x1000 )
    return trConvNames[a1 - 4096];
  if ( a1 - 0x2000 > 8 )
    return "[BOGUS Trace Function Number]";
  return trCollNames[a1 - 0x2000];
}
// D24528: using guessed type char *trFnName[2];
// D454E0: using guessed type char *trConvNames[8];
// D6CC90: using guessed type char *trCollNames[9];
