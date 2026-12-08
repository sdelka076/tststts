//
// Group: FSE_buildDTable
// Total functions: 1
//

//----- (0000000000B88394) ----------------------------------------------------
size_t __fastcall _FSE_buildDTable(
        FSE_DTable *dt,
        const short *normalizedCounter,
        unsigned int maxSymbolValue,
        unsigned int tableLog)
{
  _BYTE workSpace[33296]; // [xsp+10h] [xbp-8230h] BYREF

  _ReadStatusReg(TPIDR_EL0);
  return _FSE_buildDTable_internal(dt, normalizedCounter, maxSymbolValue, tableLog, workSpace, 0x8208u);
}
