//
// Group: LogicDeleteNotificationCommand
// Total functions: 7
//

//----- (0000000000447FAC) ----------------------------------------------------
void __fastcall LogicDeleteNotificationCommand::destruct(__int64 a1)
{
  LogicCommand::destruct(a1);
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}

//----- (0000000000486388) ----------------------------------------------------
__int64 LogicDeleteNotificationCommand::getCommandType()
{
  return 514;
}

//----- (000000000051E918) ----------------------------------------------------
__int64 __fastcall LogicDeleteNotificationCommand::encode(unsigned int *a1, __int64 a2)
{
  LogicCommand::encode(a1, a2);
  (*(*a2 + 128LL))(a2, a1[7]);
  return (*(*a2 + 128LL))(a2, a1[8]);
}

//----- (00000000008A0E18) ----------------------------------------------------
// Alternative name is '_ZN30LogicDeleteNotificationCommandC1Eii'
void __fastcall LogicDeleteNotificationCommand::LogicDeleteNotificationCommand(__int64 a1, int a2, int a3)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D6E908;
  *(a1 + 28) = a2;
  *(a1 + 32) = a3;
}
// D6E908: using guessed type __int64 (__fastcall *off_D6E908)(LogicDeleteNotificationCommand *__hidden this);

//----- (00000000008EBB48) ----------------------------------------------------
// Alternative name is '_ZN30LogicDeleteNotificationCommandC1Ev'
void __fastcall LogicDeleteNotificationCommand::LogicDeleteNotificationCommand(__int64 a1)
{
  LogicCommand::LogicCommand(a1);
  *a1 = &off_D6E908;
  *(a1 + 28) = 0;
  *(a1 + 32) = 0;
}
// D6E908: using guessed type __int64 (__fastcall *off_D6E908)(LogicDeleteNotificationCommand *__hidden this);

//----- (0000000000941760) ----------------------------------------------------
__int64 __fastcall LogicDeleteNotificationCommand::decode(_DWORD *a1, __int64 a2)
{
  __int64 result; // x0

  LogicCommand::decode(a1, a2);
  a1[7] = (*(*a2 + 248LL))(a2);
  result = (*(*a2 + 248LL))(a2);
  a1[8] = result;
  return result;
}

//----- (0000000000961CC4) ----------------------------------------------------
__int64 __fastcall LogicDeleteNotificationCommand::execute(__int64 a1, __int64 a2)
{
  __int64 Home; // x20
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 BillingPackage; // x0
  unsigned int *Id; // x0
  __int64 v10; // x0
  int v12; // [xsp+0h] [xbp-40h]
  _QWORD v13[3]; // [xsp+8h] [xbp-38h] BYREF

  v13[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Home = LogicHomeMode::getHome(a2);
  v4 = LogicClientHome::removeNotification(Home, *(a1 + 28));
  if ( v4 )
  {
    v5 = v4;
    v6 = LogicClientHome::getChangeListener(Home);
    (*(*v6 + 144LL))(v6, v5);
    if ( (*(*v5 + 16LL))(v5) == 86 )
    {
      v7 = LogicClientHome::getChangeListener(Home);
      BillingPackage = IAPDeliveryNotification::getBillingPackage(v5);
      (*(*v7 + 72LL))(v7, BillingPackage);
    }
    (*(*v5 + 40LL))(v5);
    (*(*v5 + 8LL))(v5);
  }
  else
  {
    Id = LogicClientHome::getId(Home);
    LogicLong::getHigherInt(Id);
    v10 = LogicClientHome::getId(Home);
    LogicLong::getLowerInt(v10);
    String::format(
      v13,
      "Notifications is empty while attempting to remove: expectedCommandType: %i, account: (%i,%i)",
      v12);
    Debugger::warning();
    String::~String(v13);
  }
  return 0;
}
// 961DB8: variable 'v12' is possibly undefined
