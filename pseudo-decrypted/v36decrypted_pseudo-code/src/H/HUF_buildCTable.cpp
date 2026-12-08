//
// Group: HUF_buildCTable
// Total functions: 1
//

//----- (0000000000B8CF04) ----------------------------------------------------
size_t __fastcall _HUF_buildCTable(
        HUF_CElt *tree,
        const unsigned int *count,
        unsigned int maxSymbolValue,
        unsigned int maxNbBits)
{
  _BYTE workSpace[4352]; // [xsp+8h] [xbp-1118h] BYREF
  __int64 v6; // [xsp+1108h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  return __HUF_buildCTable_wksp(tree, count, maxSymbolValue, maxNbBits, workSpace, 0x1100u);
}
