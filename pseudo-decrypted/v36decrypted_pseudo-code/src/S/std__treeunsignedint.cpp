//
// Group: std__treeunsignedint
// Total functions: 1
//

//----- (00000000009E3364) ----------------------------------------------------
void __fastcall std::__tree<unsigned int>::destroy(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<unsigned int>::destroy(a1, *a2);
    std::__tree<unsigned int>::destroy(a1, a2[1]);
    ___ZdlPv(a2);
  }
}
