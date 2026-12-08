//
// Group: stdunique_ptranonymousnamespaceLaserEmitterDataFactory
// Total functions: 1
//

//----- (00000000002685C4) ----------------------------------------------------
__int64 __fastcall std::unique_ptr<`anonymous namespace'::LaserEmitterDataFactory>::~unique_ptr(__int64 *a1)
{
  __int64 result; // x0

  result = *a1;
  *a1 = 0;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
