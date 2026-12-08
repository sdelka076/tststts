//
// Group: FSE_createDTable
// Total functions: 1
//

//----- (0000000000B86F30) ----------------------------------------------------
FSE_DTable *__fastcall _FSE_createDTable(unsigned int tableLog)
{
  char v1; // w8

  if ( tableLog >= 0xF )
    v1 = 15;
  else
    v1 = tableLog;
  return __malloc(((4 << v1) + 4));
}
