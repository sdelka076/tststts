//
// Group: myread
// Total functions: 1
//

//----- (000000000021DE3C) ----------------------------------------------------
__int64 __fastcall myread(_QWORD *a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v6; // w0

  if ( !a1 )
    return 31;
  if ( a4 )
  {
    v6 = scFile::read(a1);
    *a4 = v6;
    if ( v6 < a3 )
      return 16;
  }
  return 0;
}
