//
// Group: sub_42EF38
// Total functions: 1
//

//----- (000000000042EF38) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_42EF38()
{
  std::__shared_weak_count *v0; // x20

  (*(*v0 + 16LL))(v0);
  ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v0);
  JUMPOUT(0x42ECB8);
}
// 43559C: positive sp value 25C8 has been found
// 43559C: control flows out of bounds to 42ECB8
// 42EF38: variable 'v0' is possibly undefined
