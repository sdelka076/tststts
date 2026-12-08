//
// Group: myseek
// Total functions: 1
//

//----- (000000000045FCF8) ----------------------------------------------------
__int64 __fastcall myseek(_QWORD *a1)
{
  if ( !a1 )
    return 31;
  scFile::seek(a1);
  return 0;
}
