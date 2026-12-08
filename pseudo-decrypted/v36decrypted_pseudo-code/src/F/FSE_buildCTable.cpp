//
// Group: FSE_buildCTable
// Total functions: 1
//

//----- (0000000000B89DD4) ----------------------------------------------------
size_t __fastcall _FSE_buildCTable(
        FSE_CTable *ct,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  _BYTE workSpace[4096]; // [xsp+8h] [xbp-1018h] BYREF
  __int64 v6; // [xsp+1008h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __FSE_buildCTable_wksp(ct, normalizedCounter, maxSymbolValue, tableLog, workSpace, 0x1000u);
}
