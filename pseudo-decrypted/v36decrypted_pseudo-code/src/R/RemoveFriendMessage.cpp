//
// Group: RemoveFriendMessage
// Total functions: 4
//

//----- (00000000001BC3E4) ----------------------------------------------------
// Alternative name is '_ZN19RemoveFriendMessageC1Ev'
__int64 __fastcall RemoveFriendMessage::RemoveFriendMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = FriendAvatarBaseMessage::FriendAvatarBaseMessage(a1);
  *a1 = off_D752D0;
  return result;
}
// D752D0: using guessed type void (__fastcall *off_D752D0[2])(PiranhaMessage *__hidden this);

//----- (00000000006EC180) ----------------------------------------------------
__int64 RemoveFriendMessage::getMessageType()
{
  return 10506;
}

//----- (0000000000874450) ----------------------------------------------------
// Alternative name is '_ZN19RemoveFriendMessageC1Ei'
__int64 __fastcall RemoveFriendMessage::RemoveFriendMessage(_QWORD *a1)
{
  __int64 result; // x0

  result = FriendAvatarBaseMessage::FriendAvatarBaseMessage(a1);
  *a1 = off_D752D0;
  return result;
}
// D752D0: using guessed type void (__fastcall *off_D752D0[2])(PiranhaMessage *__hidden this);

//----- (0000000000A58840) ----------------------------------------------------
void __fastcall RemoveFriendMessage::~RemoveFriendMessage(_QWORD *a1)
{
  std::__shared_weak_count *v1; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::__shared_weak_count *v5; // x20
  unsigned __int64 *v6; // x8
  unsigned __int64 v7; // x9

  v1 = a1[13];
  *a1 = off_D22E28;
  a1[2] = off_D5C468;
  a1[9] = off_D78020;
  if ( !v1 )
    goto LABEL_5;
  v3 = (v1 + 8);
  do
    v4 = __ldaxr(v3);
  while ( __stlxr(v4 - 1, v3) );
  if ( !v4 )
  {
    (*(*v1 + 16LL))(v1);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v1);
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  else
  {
LABEL_5:
    v5 = a1[11];
    if ( !v5 )
      goto LABEL_11;
  }
  v6 = (v5 + 8);
  do
    v7 = __ldaxr(v6);
  while ( __stlxr(v7 - 1, v6) );
  if ( !v7 )
  {
    (*(*v5 + 16LL))(v5);
    ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(v5);
  }
LABEL_11:
  ___ZdlPv(a1);
}
// D22E28: using guessed type void (__fastcall *off_D22E28[2])(PiranhaMessage *__hidden this);
// D5C468: using guessed type void (__fastcall *off_D5C468[2])(ByteStream *__hidden this);
// D78020: using guessed type void (__fastcall *off_D78020[2])(scMemoryHandle *__hidden this);
