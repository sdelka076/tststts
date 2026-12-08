//
// Group: stdunique_ptrHelpshiftTitanHelpshiftConnection
// Total functions: 1
//

//----- (00000000009EAF08) ----------------------------------------------------
__int64 __fastcall std::unique_ptr<HelpshiftTitan::HelpshiftConnection>::~unique_ptr(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  *a1 = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
