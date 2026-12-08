//
// Group: LogicJSONNode
// Total functions: 13
//

//----- (00000000002D4BB8) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONBoolean(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 5 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONBoolean wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 5 )
    return a1;
  else
    return 0;
}

//----- (00000000003AD310) ----------------------------------------------------
_QWORD *__fastcall LogicJSONNode::LogicJSONNode(_QWORD *result)
{
  *result = off_D3DBD8;
  return result;
}
// D3DBD8: using guessed type void (__fastcall *off_D3DBD8[2])(LogicJSONNode *__hidden this);

//----- (000000000044340C) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONNumber(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 3 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONNumber wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 3 )
    return a1;
  else
    return 0;
}

//----- (0000000000479854) ----------------------------------------------------
bool __fastcall LogicJSONNode::isJSONNull(__int64 a1)
{
  return (*(*a1 + 24LL))(a1) == 6;
}

//----- (00000000005D53BC) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONArray(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 1 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONArray wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 1 )
    return a1;
  else
    return 0;
}

//----- (00000000005DE28C) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONBoolean(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 5 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONBoolean wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 5 )
    return a1;
  else
    return 0;
}

//----- (00000000005DE5E8) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONObject(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 2 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONObject wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 2 )
    return a1;
  else
    return 0;
}

//----- (0000000000688180) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::writeToFormattedString(__int64 a1)
{
  return (*(*a1 + 32LL))(a1);
}

//----- (00000000006B37D0) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONObject(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 2 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONObject wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 2 )
    return a1;
  else
    return 0;
}

//----- (00000000006CDF54) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONString(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 4 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONString wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 4 )
    return a1;
  else
    return 0;
}

//----- (0000000000724F08) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONArray(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 1 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONArray wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 1 )
    return a1;
  else
    return 0;
}

//----- (00000000007FD208) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONNumber(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 3 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONNumber wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 3 )
    return a1;
  else
    return 0;
}

//----- (000000000091C478) ----------------------------------------------------
__int64 __fastcall LogicJSONNode::asJSONString(__int64 a1, char a2)
{
  _QWORD v4[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( (a2 & 1) != 0 && (*(*a1 + 24LL))(a1) != 4 )
  {
    (*(*a1 + 24LL))(a1);
    String::format(v4, "LogicJSONNode::asJSONString wrong node type %d");
    Debugger::warning();
    String::~String(v4);
  }
  if ( (*(*a1 + 24LL))(a1) == 4 )
    return a1;
  else
    return 0;
}
