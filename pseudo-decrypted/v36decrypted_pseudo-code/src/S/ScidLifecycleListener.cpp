//
// Group: ScidLifecycleListener
// Total functions: 4
//

//----- (0000000000981F50) ----------------------------------------------------
__int64 ScidLifecycleListener::onStop()
{
  return 0;
}

//----- (00000000009EE5D4) ----------------------------------------------------
__int64 __fastcall ScidLifecycleListener::onBackground(__int64 a1)
{
  return (*(**(a1 + 8) + 56LL))(*(a1 + 8));
}

//----- (0000000000A21ED4) ----------------------------------------------------
__int64 ScidLifecycleListener::onForeground()
{
  return 0;
}

//----- (0000000000A36004) ----------------------------------------------------
__int64 __fastcall ScidLifecycleListener::onStart(__int64 a1)
{
  NSCIDManager::reopenWindow(*(a1 + 8));
  return 0;
}
