//
// Group: ZN6yoozoo8ScYoozoo16getEventFuncNameERKNS0_9EventTypeE
// Total functions: 2
//

//----- (00000000001809F0) ----------------------------------------------------
// attributes: thunk
String __fastcall ___ZN6yoozoo8ScYoozoo16getEventFuncNameERKNS0_9EventTypeE(
        const yoozoo::ScYoozoo::EventType *eventType)
{
  String v3; // kr00_16
  String result; // 0:x0.16

  v3 = __ZN6yoozoo8ScYoozoo16getEventFuncNameERKNS0_9EventTypeE(eventType);
  result.internal = v3.internal;
  *&result.m_length = *&v3.m_length;
  return result;
}

//----- (0000000000A7515C) ----------------------------------------------------
String __fastcall __ZN6yoozoo8ScYoozoo16getEventFuncNameERKNS0_9EventTypeE(
        const yoozoo::ScYoozoo::EventType *eventType)
{
  __int64 v1; // x8
  __int64 v2; // x19
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String> *v3; // x0
  int v6; // [xsp+0h] [xbp-30h]
  _QWORD v7[3]; // [xsp+8h] [xbp-28h] BYREF
  String result; // 0:x0.16

  v2 = v1;
  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  switch ( *eventType )
  {
    case yoozoo::ScYoozoo::EventType::EVENT_OPEN_LOGIN_PAGE:
      v3 = &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_OPEN_LOGIN_PAGE;
      goto LABEL_7;
    case yoozoo::ScYoozoo::EventType::EVENT_ENTER_GAME:
      v3 = &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_ENTER_GAME;
      goto LABEL_7;
    case yoozoo::ScYoozoo::EventType::EVENT_CREATE_ROLE:
      v3 = &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_CREATE_ROLE;
      goto LABEL_7;
    case yoozoo::ScYoozoo::EventType::EVENT_OPEN_HOME_PAGE:
      v3 = &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_OPEN_HOME_PAGE;
      goto LABEL_7;
    case yoozoo::ScYoozoo::EventType::EVENT_LEVEL_UP:
      v3 = &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_LEVEL_UP;
LABEL_7:
      safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
        &v3->fieldName,
        v1);
      break;
    default:
      String::format(v7, "ScYoozoo::EventType %d not mapped to function name!", v6);
      String::~String(v7);
      *&result.m_length = String::String(v2, "");
      break;
  }
  return result;
}
// A75174: variable 'v1' is possibly undefined
// A7520C: variable 'v6' is possibly undefined
