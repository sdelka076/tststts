//
// Group: std__treefloat
// Total functions: 1
//

//----- (00000000009FC88C) ----------------------------------------------------
void __fastcall std::__tree<float>::destroy(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<float>::destroy(a1, *a2);
    std::__tree<float>::destroy(a1, a2[1]);
    ___ZdlPv(a2);
  }
}
