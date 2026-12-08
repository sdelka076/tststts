//
// Group: ResourceDataJSON
// Total functions: 1
//

//----- (000000000060C078) ----------------------------------------------------
// Alternative name is '_ZN16ResourceDataJSOND1Ev'
__int64 __fastcall ResourceDataJSON::~ResourceDataJSON(_QWORD *a1)
{
  __int64 result; // x0

  result = a1[1];
  *a1 = &off_D78620;
  if ( result )
  {
    (*(*result + 16LL))(result);
    result = a1[1];
    if ( result )
      result = (*(*result + 8LL))(result);
    a1[1] = 0;
  }
  return result;
}
// D78620: using guessed type __int64 (__fastcall *off_D78620)();
