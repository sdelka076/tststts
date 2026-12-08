//
// Group: scMutexContainerstdsetSCWFile
// Total functions: 1
//

//----- (0000000000A2B8B4) ----------------------------------------------------
void __fastcall scMutexContainer<std::set<SCWFile *>>::~scMutexContainer(std::recursive_mutex *a1)
{
  std::__tree<SCWFile *>::destroy(a1 + 40, *(a1 + 6));
  ___ZNSt6__ndk115recursive_mutexD1Ev(a1);
}
