//
// Group: LobbyInfoEntry
// Total functions: 2
//

//----- (0000000000263348) ----------------------------------------------------
__int64 __fastcall LobbyInfoEntry::encode(unsigned int *a1, __int64 a2)
{
  (*(*a2 + 128LL))(a2, *a1);
  (*(*a2 + 128LL))(a2, a1[1]);
  (*(*a2 + 128LL))(a2, a1[2]);
  (*(*a2 + 128LL))(a2, a1[3]);
  return (*(*a2 + 128LL))(a2, a1[4]);
}

//----- (000000000044A5D4) ----------------------------------------------------
// Alternative name is '_ZN14LobbyInfoEntryC1EP10ByteStream'
__int64 __fastcall LobbyInfoEntry::LobbyInfoEntry(__int64 a1, __int64 a2)
{
  __int64 result; // x0

  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = 0;
  *a1 = (*(*a2 + 248LL))(a2);
  *(a1 + 4) = (*(*a2 + 248LL))(a2);
  *(a1 + 8) = (*(*a2 + 248LL))(a2);
  *(a1 + 12) = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  *(a1 + 16) = result;
  return result;
}
