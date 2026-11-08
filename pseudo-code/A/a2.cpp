//
// Group: a2
// Total functions: 10
//

//----- (000000000017F1C0) ----------------------------------------------------
// attributes: thunk
__int64 (__fastcall **__fastcall ___ZNK4asio10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj4EE7executeINS_6detail17executor_functionEEEvOT_(
        _DWORD *a1,
        _QWORD *a2))(_QWORD, __int64)
{
  return asio::io_context::basic_executor_type<std::allocator<void>,4u>::execute<asio::detail::executor_function>(
           a1,
           a2);
}

//----- (00000000001802C0) ----------------------------------------------------
// attributes: thunk
__int64 (__fastcall **__fastcall ___ZNK4asio10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EE7executeINS_6detail17executor_functionEEEvOT_(
        _DWORD *a1,
        _QWORD *a2))(_QWORD, __int64)
{
  return asio::io_context::basic_executor_type<std::allocator<void>,0u>::execute<asio::detail::executor_function>(
           a1,
           a2);
}

//----- (00000000001AD530) ----------------------------------------------------
__int64 (__fastcall ***__fastcall Material::bind(__int64 a1, __int64 a2))(_QWORD, __int64, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64, __int64); // x0

  Stage::bindBlendMode(Stage::sm_pInstance, *(a1 + 56) << 7);
  if ( *(a1 + 344) )
  {
    result = *(a1 + 352);
    if ( !result )
      return result;
    return (**result)(result, a1, a2);
  }
  (*(*a1 + 344LL))(a1);
  result = *(a1 + 352);
  if ( result )
    return (**result)(result, a1, a2);
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (0000000000762C3C) ----------------------------------------------------
__int64 (__fastcall ***__fastcall CharacterMaterial::bind(
        __int64 a1,
        unsigned __int8 *a2))(_QWORD, __int64, unsigned __int8 *)
{
  _QWORD *v4; // x8
  __int64 (__fastcall ***result)(_QWORD, __int64, unsigned __int8 *); // x0

  CharacterMaterial::initShaderVersions(a1);
  if ( !a2[4] && !a2[5] && !a2[6] && a2[3] == 255 && *a2 == 255 && a2[1] == 255 && a2[2] == 255 )
    v4 = (a1 + 480);
  else
    v4 = (a1 + 496);
  *(a1 + 472) = *v4;
  Stage::bindBlendMode(Stage::sm_pInstance, *(a1 + 56) << 7);
  result = *(a1 + 472);
  if ( result )
    return (**result)(result, a1, a2);
  return result;
}
// 11F6F20: using guessed type __int64 Stage::sm_pInstance;

//----- (00000000007DA208) ----------------------------------------------------
__int64 (__fastcall **__fastcall _Ppmd7z_RangeDec_CreateVTable(
        __int64 (__fastcall **result)(__int64 a1, unsigned int a2)))(__int64 a1, unsigned int a2)
{
  *result = _Range_GetThreshold;
  result[1] = _Range_Decode;
  result[2] = _Range_DecodeBit;
  return result;
}

//----- (00000000008B1EEC) ----------------------------------------------------
void (__fastcall ***__fastcall Databind::Util::createArrayAccessor(
        __int64 a1,
        __int64 a2))(Databind::Util::AbstractArrayAccessor *__hidden this)
{
  int v4; // w22
  void (__fastcall ***v5)(Databind::Util::AbstractArrayAccessor *__hidden); // x19
  void (__fastcall **v6)(Databind::Util::AbstractArrayAccessor *__hidden); // x0
  int v7; // w22
  int v8; // w22
  int v9; // w22
  int v10; // w22
  int v11; // w22
  int v12; // w22
  int v13; // w22
  int v14; // w22
  void (__fastcall **v15)(Databind::Util::AbstractArrayAccessor *__hidden); // x8

  switch ( *(a2 + 16) )
  {
    case 1:
      v4 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v4 & 2) != 0 )
      {
        if ( (v4 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v4 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D79460;
      }
      else
      {
        if ( (v4 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v4 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7C9C8;
      }
      goto LABEL_102;
    case 2:
      v7 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v7 & 2) != 0 )
      {
        if ( (v7 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v7 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D78D40;
      }
      else
      {
        if ( (v7 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v7 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7AC88;
      }
      goto LABEL_102;
    case 3:
      v8 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v8 & 2) != 0 )
      {
        if ( (v8 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v8 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7B208;
      }
      else
      {
        if ( (v8 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v8 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D77818;
      }
      goto LABEL_102;
    case 4:
      v9 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v9 & 2) != 0 )
      {
        if ( (v9 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v9 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7B0E0;
      }
      else
      {
        if ( (v9 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v9 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7B780;
      }
      goto LABEL_102;
    case 5:
      v10 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v10 & 2) != 0 )
      {
        if ( (v10 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v10 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7A830;
      }
      else
      {
        if ( (v10 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v10 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7DC60;
      }
      goto LABEL_102;
    case 6:
      v11 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v11 & 2) != 0 )
      {
        if ( (v11 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v11 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7C5C8;
      }
      else
      {
        if ( (v11 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v11 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7E338;
      }
      goto LABEL_102;
    case 7:
      v12 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v12 & 2) != 0 )
      {
        if ( (v12 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v12 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D77090;
      }
      else
      {
        if ( (v12 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v12 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7F2D0;
      }
      goto LABEL_102;
    case 8:
      v13 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v13 & 2) != 0 )
      {
        if ( (v13 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v13 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7E9E0;
      }
      else
      {
        if ( (v13 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v13 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7BED0;
      }
      goto LABEL_102;
    case 9:
      v14 = *(a2 + 32);
      v5 = ___Znwm(0x10u);
      if ( (v14 & 2) != 0 )
      {
        if ( (v14 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v14 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7E1D8;
      }
      else
      {
        if ( (v14 & 8) != 0 )
        {
          v6 = (*(**(a2 + 40) + 40LL))(*(a2 + 40), a1);
        }
        else
        {
          v6 = (a1 + *(a2 + 24));
          if ( (v14 & 0x10) != 0 )
            v6 = *v6;
        }
        v15 = &off_D7C8C8;
      }
LABEL_102:
      *v5 = v15;
      v5[1] = v6;
      break;
    default:
      v5 = 0;
      break;
  }
  return v5;
}
// D77090: using guessed type void (__fastcall *off_D77090)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D77818: using guessed type void (__fastcall *off_D77818)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D78D40: using guessed type void (__fastcall *off_D78D40)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D79460: using guessed type void (__fastcall *off_D79460)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7A830: using guessed type void (__fastcall *off_D7A830)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7AC88: using guessed type void (__fastcall *off_D7AC88)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7B0E0: using guessed type void (__fastcall *off_D7B0E0)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7B208: using guessed type void (__fastcall *off_D7B208)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7B780: using guessed type void (__fastcall *off_D7B780)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7BED0: using guessed type void (__fastcall *off_D7BED0)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7C5C8: using guessed type void (__fastcall *off_D7C5C8)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7C8C8: using guessed type void (__fastcall *off_D7C8C8)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7C9C8: using guessed type void (__fastcall *off_D7C9C8)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7DC60: using guessed type void (__fastcall *off_D7DC60)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7E1D8: using guessed type void (__fastcall *off_D7E1D8)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7E338: using guessed type void (__fastcall *off_D7E338)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7E9E0: using guessed type void (__fastcall *off_D7E9E0)(Databind::Util::AbstractArrayAccessor *__hidden this);
// D7F2D0: using guessed type void (__fastcall *off_D7F2D0)(Databind::Util::AbstractArrayAccessor *__hidden this);

//----- (000000000099B818) ----------------------------------------------------
__int64 (__fastcall **__fastcall asio::io_context::basic_executor_type<std::allocator<void>,4u>::execute<asio::detail::executor_function>(
        _DWORD *a1,
        _QWORD *a2))(_QWORD, __int64)
{
  __int64 v4; // x22
  _QWORD *v5; // x0
  __int64 (__fastcall **result)(_QWORD, __int64); // x0
  _QWORD *v7; // x0
  unsigned __int8 **v8; // x8
  unsigned __int8 *v9; // x1
  unsigned int v10; // w8

  if ( (a1[3] & 1) != 0 )
    goto LABEL_10;
  v4 = *(*a1 + 8LL);
  v5 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( !v5 )
    goto LABEL_10;
  while ( *v5 != v4 )
  {
    v5 = v5[2];
    if ( !v5 )
      goto LABEL_10;
  }
  if ( !v5[1] )
  {
LABEL_10:
    v7 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v7 )
    {
      v8 = v7[1];
      if ( v8 )
      {
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0;
          v10 = *v9;
          if ( v10 > 9 )
          {
LABEL_16:
            v9[40] = v10;
            *(v9 + 4) = 0;
            *v9 = 0;
            *(v9 + 1) = asio::detail::executor_op<asio::detail::executor_function,std::allocator<void>,asio::detail::scheduler_operation>::do_complete;
            *(v9 + 3) = *a2;
            *a2 = 0;
            return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(
                     *(*a1 + 8LL),
                     v9,
                     (a1[3] & 2) != 0);
          }
          ___ZdlPv(v9);
        }
      }
    }
    v9 = ___Znwm(0x29u);
    LOBYTE(v10) = 10;
    goto LABEL_16;
  }
  result = *a2;
  *a2 = 0;
  __dmb(9u);
  if ( result )
    result = (*result)(result, 1);
  __dmb(0xBu);
  return result;
}
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;

//----- (00000000009B2CA4) ----------------------------------------------------
__int64 (__fastcall **__fastcall asio::execution::detail::any_executor_base::execute_ex<asio::io_context::basic_executor_type<std::allocator<void>,4u>>(
        __int64 a1,
        _QWORD *a2))(_QWORD, __int64)
{
  return ___ZNK4asio10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj4EE7executeINS_6detail17executor_functionEEEvOT_(
           *(a1 + 24),
           a2);
}

//----- (00000000009F8B68) ----------------------------------------------------
__int64 (__fastcall **__fastcall asio::execution::detail::any_executor_base::execute_ex<asio::io_context::basic_executor_type<std::allocator<void>,0u>>(
        __int64 a1,
        _QWORD *a2))(_QWORD, __int64)
{
  return ___ZNK4asio10io_context19basic_executor_typeINSt6__ndk19allocatorIvEELj0EE7executeINS_6detail17executor_functionEEEvOT_(
           *(a1 + 24),
           a2);
}

//----- (0000000000A35370) ----------------------------------------------------
__int64 (__fastcall **__fastcall asio::io_context::basic_executor_type<std::allocator<void>,0u>::execute<asio::detail::executor_function>(
        _DWORD *a1,
        _QWORD *a2))(_QWORD, __int64)
{
  __int64 v4; // x22
  _QWORD *v5; // x0
  __int64 (__fastcall **result)(_QWORD, __int64); // x0
  _QWORD *v7; // x0
  unsigned __int8 **v8; // x8
  unsigned __int8 *v9; // x1
  unsigned int v10; // w8

  if ( (a1[3] & 1) != 0 )
    goto LABEL_10;
  v4 = *(*a1 + 8LL);
  v5 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
  if ( !v5 )
    goto LABEL_10;
  while ( *v5 != v4 )
  {
    v5 = v5[2];
    if ( !v5 )
      goto LABEL_10;
  }
  if ( !v5[1] )
  {
LABEL_10:
    v7 = __pthread_getspecific(ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E);
    if ( v7 )
    {
      v8 = v7[1];
      if ( v8 )
      {
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0;
          v10 = *v9;
          if ( v10 > 9 )
          {
LABEL_16:
            v9[40] = v10;
            *(v9 + 4) = 0;
            *v9 = 0;
            *(v9 + 1) = asio::detail::executor_op<asio::detail::executor_function,std::allocator<void>,asio::detail::scheduler_operation>::do_complete;
            *(v9 + 3) = *a2;
            *a2 = 0;
            return ___ZN4asio6detail9scheduler25post_immediate_completionEPNS0_19scheduler_operationEb(
                     *(*a1 + 8LL),
                     v9,
                     (a1[3] & 2) != 0);
          }
          ___ZdlPv(v9);
        }
      }
    }
    v9 = ___Znwm(0x29u);
    LOBYTE(v10) = 10;
    goto LABEL_16;
  }
  result = *a2;
  *a2 = 0;
  __dmb(9u);
  if ( result )
    result = (*result)(result, 1);
  __dmb(0xBu);
  return result;
}
// 120CA30: using guessed type pthread_key_t ZN4asio6detail10call_stackINS0_14thread_contextENS0_16thread_info_baseEE4top_E;
