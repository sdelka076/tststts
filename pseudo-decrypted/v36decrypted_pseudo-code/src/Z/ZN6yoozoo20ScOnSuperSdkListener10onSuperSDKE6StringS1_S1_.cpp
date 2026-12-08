//
// Group: ZN6yoozoo20ScOnSuperSdkListener10onSuperSDKE6StringS1_S1_
// Total functions: 1
//

//----- (0000000000A75830) ----------------------------------------------------
void __fastcall __ZN6yoozoo20ScOnSuperSdkListener10onSuperSDKE6StringS1_S1_(
        yoozoo::ScOnSuperSdkListener *this,
        String module,
        String function,
        String params)
{
  _DWORD *v4; // x20
  __int64 pHeap; // x21
  __int64 v7; // x22
  bool v8; // w22
  bool v9; // w22
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 JSONNumber; // x0
  __int64 v14; // x22
  __int64 JSONString; // x0
  __int64 StringReference; // x0
  int v17; // w0
  yoozoo::ScYoozooListener *m_pListener; // x19
  String *p_uid; // x0
  std::__list_node_base<String,void *> *v20; // x23
  std::__list_node_base<String,void *>::__link_pointer prev; // x8
  unsigned __int64 value; // x8
  std::__list_node_base<String,void *> *v23; // x22
  std::__list_node_base<String,void *>::__link_pointer v24; // x8
  unsigned __int64 v25; // x8
  std::__list_node_base<String,void *> *v26; // x21
  std::__list_node_base<String,void *>::__link_pointer v27; // x8
  unsigned __int64 v28; // x8
  bool v29; // w22
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  unsigned int IntValue; // w21
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x22
  __int64 JSONObject; // x22
  __int64 v39; // x0
  __int64 v40; // x0
  unsigned __int8 *v41; // x0
  unsigned __int64 v42; // x0
  char *v43; // x22
  bool v44; // w22
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x0
  int v51; // w0
  yoozoo::ScYoozooListener *v52; // x19
  bool v53; // w22
  __int64 v54; // x0
  __int64 v55; // x21
  __int64 v56; // x0
  __int64 v57; // x22
  __int64 v58; // x0
  __int64 v59; // x0
  int v60; // w0
  yoozoo::ScYoozooListener *v61; // x19
  bool v62; // w22
  __int64 v63; // x0
  __int64 v64; // x20
  __int64 v65; // x21
  __int64 v66; // x0
  int v67; // w21
  bool v68; // w22
  __int64 v69; // x0
  __int64 v70; // x20
  __int64 v71; // x21
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x21
  __int64 v76; // x0
  __int64 v77; // x21
  __int64 v78; // x21
  __int64 v79; // x22
  __int64 v80; // x23
  __int64 v81; // x21
  unsigned int v82; // w22
  unsigned int v83; // w23
  unsigned int v84; // w0
  unsigned __int8 *v85; // x1
  __int64 v86; // x0
  __int64 v87; // x23
  __int64 v88; // x24
  __int64 v89; // x0
  __int64 v90; // x0
  yoozoo::ScYoozooListener *v91; // x19
  bool v92; // w0
  _BYTE v93[16]; // [xsp+8h] [xbp-F8h] BYREF
  _BYTE v94[16]; // [xsp+18h] [xbp-E8h] BYREF
  _BYTE v95[16]; // [xsp+28h] [xbp-D8h] BYREF
  _BYTE v96[16]; // [xsp+38h] [xbp-C8h] BYREF
  _BYTE v97[16]; // [xsp+48h] [xbp-B8h] BYREF
  _BYTE v98[16]; // [xsp+58h] [xbp-A8h] BYREF
  _DWORD v99[4]; // [xsp+68h] [xbp-98h] BYREF
  int v100; // [xsp+78h] [xbp-88h] BYREF
  int v101; // [xsp+7Ch] [xbp-84h]
  unsigned __int8 *v102; // [xsp+80h] [xbp-80h] BYREF
  _BYTE v103[16]; // [xsp+88h] [xbp-78h] BYREF
  String uid; // [xsp+98h] [xbp-68h] BYREF
  String msg; // [xsp+A8h] [xbp-58h] BYREF
  __int64 v106; // [xsp+B8h] [xbp-48h]

  v4 = *&function.m_length;
  pHeap = module.internal.pHeap;
  v106 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v7 = *&module.m_length;
  if ( !this->m_pListener )
  {
    v20 = ___Znwm(0x20u);
    v20->__prev_ = 0;
    String::String(&v20[1], v7);
    prev = this->m_enqueuedCallbacks.__end_.__prev_;
    v20->__prev_ = prev;
    v20->__next_ = &this->m_enqueuedCallbacks.__end_;
    prev->__next_ = v20;
    value = this->m_enqueuedCallbacks.__size_alloc_.__value_;
    this->m_enqueuedCallbacks.__end_.__prev_ = v20;
    this->m_enqueuedCallbacks.__size_alloc_.__value_ = value + 1;
    v23 = ___Znwm(0x20u);
    v23->__prev_ = 0;
    String::String(&v23[1], pHeap);
    v24 = this->m_enqueuedCallbacks.__end_.__prev_;
    v23->__prev_ = v24;
    v23->__next_ = &this->m_enqueuedCallbacks.__end_;
    v24->__next_ = v23;
    v25 = this->m_enqueuedCallbacks.__size_alloc_.__value_;
    this->m_enqueuedCallbacks.__end_.__prev_ = v23;
    this->m_enqueuedCallbacks.__size_alloc_.__value_ = v25 + 1;
    v26 = ___Znwm(0x20u);
    v26->__prev_ = 0;
    String::String(&v26[1], v4);
    v27 = this->m_enqueuedCallbacks.__end_.__prev_;
    v26->__prev_ = v27;
    v26->__next_ = &this->m_enqueuedCallbacks.__end_;
    v27->__next_ = v26;
    v28 = this->m_enqueuedCallbacks.__size_alloc_.__value_;
    this->m_enqueuedCallbacks.__end_.__prev_ = v26;
    this->m_enqueuedCallbacks.__size_alloc_.__value_ = v28 + 1;
    return;
  }
  safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
    &yoozoo::com::youzu::bcore::base::BCoreConst::platform::MODULE_NAME.fieldName,
    &msg);
  v8 = String::equals(v7, &msg);
  String::~String(&msg);
  if ( v8 )
  {
    safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
      &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_INIT.fieldName,
      &msg);
    v9 = String::equals(pHeap, &msg);
    String::~String(&msg);
    if ( v9 )
    {
      v10 = LogicJSONParser::parse(v4);
      if ( !v10 )
        return;
      v11 = v10;
      if ( (*(*v10 + 24LL))(v10) != 2 )
        goto LABEL_59;
      v12 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&msg, "code");
      JSONNumber = LogicJSONObject::getJSONNumber(v12, &msg);
      LODWORD(v12) = LogicJSONNumber::getIntValue(JSONNumber);
      String::~String(&msg);
      v14 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&uid, "msg");
      JSONString = LogicJSONObject::getJSONString(v14, &uid);
      StringReference = LogicJSONString::getStringReference(JSONString);
      String::String(&msg, StringReference);
      String::~String(&uid);
      v17 = ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(&yoozoo::com::youzu::bcore::base::BCoreCode::SUCCESS);
      m_pListener = this->m_pListener;
      LODWORD(v14) = v12 == v17;
      String::String(v103, &msg);
      (**m_pListener)(m_pListener, v14, v12, v103);
      p_uid = v103;
      goto LABEL_58;
    }
    safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
      &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_LOGIN.fieldName,
      &msg);
    v29 = String::equals(pHeap, &msg);
    String::~String(&msg);
    if ( v29 )
    {
      v30 = LogicJSONParser::parse(v4);
      if ( !v30 )
        return;
      v11 = v30;
      if ( (*(*v30 + 24LL))(v30) != 2 )
        goto LABEL_59;
      v31 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&msg, "code");
      v32 = LogicJSONObject::getJSONNumber(v31, &msg);
      IntValue = LogicJSONNumber::getIntValue(v32);
      String::~String(&msg);
      v34 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&uid, "msg");
      v35 = LogicJSONObject::getJSONString(v34, &uid);
      v36 = LogicJSONString::getStringReference(v35);
      String::String(&msg, v36);
      String::~String(&uid);
      v37 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&uid, "data");
      JSONObject = LogicJSONObject::getJSONObject(v37, &uid);
      String::~String(&uid);
      String::String(&uid, "");
      String::String(&v100, "");
      if ( JSONObject )
      {
        String::String(v99, "osdk_ticket");
        v39 = LogicJSONObject::getJSONString(JSONObject, v99);
        v40 = LogicJSONString::getStringReference(v39);
        String::operator=(&v100, v40);
        String::~String(v99);
        if ( v100 )
        {
          if ( v101 >= 8 )
            v41 = v102;
          else
            v41 = &v102;
          v42 = Base64decode_len(v41);
          if ( v42 )
            v43 = ___Znwm(v42);
          else
            v43 = 0;
          if ( v101 >= 8 )
            v85 = v102;
          else
            v85 = &v102;
          if ( Base64decode(v43, v85) )
          {
            String::String(v99, v43);
            v86 = LogicJSONParser::parse(v99);
            if ( v86 )
            {
              v87 = v86;
              v88 = LogicJSONNode::asJSONObject(v86, 1);
              String::String(v98, "osdk_user_id");
              v89 = LogicJSONObject::getJSONString(v88, v98);
              v90 = LogicJSONString::getStringReference(v89);
              String::operator=(&uid, v90);
              String::~String(v98);
              (*(*v87 + 16LL))(v87);
              (*(*v87 + 8LL))(v87);
            }
            String::~String(v99);
          }
          if ( v43 )
            ___ZdlPv(v43);
        }
      }
      v91 = this->m_pListener;
      String::String(v97, &msg);
      String::String(v96, &uid);
      String::String(v95, &v100);
      (*(*v91 + 8LL))(v91, IntValue, v97, v96, v95);
      String::~String(v95);
      String::~String(v96);
      String::~String(v97);
      String::~String(&v100);
      p_uid = &uid;
      goto LABEL_58;
    }
    safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
      &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_LOGOUT.fieldName,
      &msg);
    v44 = String::equals(pHeap, &msg);
    String::~String(&msg);
    if ( v44 )
    {
      v45 = LogicJSONParser::parse(v4);
      if ( !v45 )
        return;
      v11 = v45;
      if ( (*(*v45 + 24LL))(v45) != 2 )
        goto LABEL_59;
      v46 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&msg, "code");
      v47 = LogicJSONObject::getJSONNumber(v46, &msg);
      LODWORD(v46) = LogicJSONNumber::getIntValue(v47);
      String::~String(&msg);
      v48 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&uid, "msg");
      v49 = LogicJSONObject::getJSONString(v48, &uid);
      v50 = LogicJSONString::getStringReference(v49);
      String::String(&msg, v50);
      String::~String(&uid);
      v51 = ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(&yoozoo::com::youzu::bcore::base::BCoreCode::SUCCESS);
      v52 = this->m_pListener;
      LODWORD(v48) = v46 == v51;
      String::String(v94, &msg);
      (*(*v52 + 16LL))(v52, v48, v46, v94);
      p_uid = v94;
      goto LABEL_58;
    }
    safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
      &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_EXIT.fieldName,
      &msg);
    v53 = String::equals(pHeap, &msg);
    String::~String(&msg);
    if ( v53 )
    {
      v54 = LogicJSONParser::parse(v4);
      if ( !v54 )
        return;
      v11 = v54;
      if ( (*(*v54 + 24LL))(v54) != 2 )
        goto LABEL_59;
      v55 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&msg, "code");
      v56 = LogicJSONObject::getJSONNumber(v55, &msg);
      LODWORD(v55) = LogicJSONNumber::getIntValue(v56);
      String::~String(&msg);
      v57 = LogicJSONNode::asJSONObject(v11, 1);
      String::String(&uid, "msg");
      v58 = LogicJSONObject::getJSONString(v57, &uid);
      v59 = LogicJSONString::getStringReference(v58);
      String::String(&msg, v59);
      String::~String(&uid);
      v60 = ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(&yoozoo::com::youzu::bcore::base::BCoreCode::SUCCESS);
      v61 = this->m_pListener;
      LODWORD(v57) = v55 == v60;
      String::String(v93, &msg);
      (*(*v61 + 24LL))(v61, v57, v55, v93);
      p_uid = v93;
LABEL_58:
      String::~String(p_uid);
      String::~String(&msg);
LABEL_59:
      (*(*v11 + 16LL))(v11);
      (*(*v11 + 8LL))(v11);
      return;
    }
    safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
      &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_PAY.fieldName,
      &msg);
    v62 = String::equals(pHeap, &msg);
    String::~String(&msg);
    if ( v62 )
    {
      v63 = LogicJSONParser::parse(v4);
      if ( v63 )
      {
        v64 = v63;
        if ( (*(*v63 + 24LL))(v63) == 2 )
        {
          v65 = LogicJSONNode::asJSONObject(v64, 1);
          String::String(&msg, "code");
          v66 = LogicJSONObject::getJSONNumber(v65, &msg);
          v67 = LogicJSONNumber::getIntValue(v66);
          String::~String(&msg);
        }
        else
        {
          v67 = -1;
        }
        (*(*v64 + 16LL))(v64);
        (*(*v64 + 8LL))(v64);
      }
      else
      {
        v67 = -1;
      }
      v92 = v67 == ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(&yoozoo::com::youzu::bcore::base::BCoreCode::SUCCESS);
      ___ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo19handlePaymentResultEbRK6String(
        v92,
        &this->mPendingNextPayOrderId);
    }
    else
    {
      safe_jni::static_property<yoozoo::com::youzu::bcore::base::BCoreConst::platform,String>::operator String(
        &yoozoo::com::youzu::bcore::base::BCoreConst::platform::FUNC_PAY_ORDER_ID.fieldName,
        &msg);
      v68 = String::equals(pHeap, &msg);
      String::~String(&msg);
      if ( v68 )
      {
        v69 = LogicJSONParser::parse(v4);
        if ( v69 )
        {
          v70 = v69;
          if ( (*(*v69 + 24LL))(v69) == 2 )
          {
            v71 = LogicJSONNode::asJSONObject(v70, 1);
            String::String(&msg, "data");
            v72 = LogicJSONObject::getJSONString(v71, &msg);
            v73 = LogicJSONString::getStringReference(v72);
            String::operator=(&this->mPendingNextPayOrderId, v73);
            String::~String(&msg);
          }
          (*(*v70 + 16LL))(v70);
          (*(*v70 + 8LL))(v70);
        }
        ___ZN6yoozoo3com9supercell5titan6yoozoo21PurchaseManagerYoozoo22handlePayOrderIdResultERK6String(&this->mPendingNextPayOrderId);
      }
      else if ( String::equals(pHeap, "fcmStatistics") )
      {
        v74 = LogicJSONParser::parse(v4);
        if ( v74 )
        {
          v11 = v74;
          if ( (*(*v74 + 24LL))(v74) == 2 )
          {
            v75 = LogicJSONNode::asJSONObject(v11, 1);
            String::String(&msg, "code");
            v76 = LogicJSONObject::getJSONNumber(v75, &msg);
            LODWORD(v75) = LogicJSONNumber::getIntValue(v76);
            String::~String(&msg);
            if ( v75 == ___ZNK8safe_jni15static_propertyIN6yoozoo3com5youzu5bcore4base9BCoreCodeEiEcviEv(&yoozoo::com::youzu::bcore::base::BCoreCode::SUCCESS) )
            {
              v77 = LogicJSONNode::asJSONObject(v11, 1);
              String::String(&msg, "data");
              v78 = LogicJSONObject::getJSONObject(v77, &msg);
              String::~String(&msg);
              if ( v78 )
              {
                if ( (*(*v78 + 24LL))(v78) == 2 )
                {
                  String::String(&msg, "is_fcm");
                  v79 = LogicJSONObject::getJSONNumber(v78, &msg);
                  String::~String(&msg);
                  String::String(&msg, "fcm_status");
                  v80 = LogicJSONObject::getJSONNumber(v78, &msg);
                  String::~String(&msg);
                  String::String(&msg, "is_warning");
                  v81 = LogicJSONObject::getJSONNumber(v78, &msg);
                  String::~String(&msg);
                  if ( v79 )
                  {
                    if ( v80 && v81 )
                    {
                      v82 = LogicJSONNumber::getIntValue(v79);
                      v83 = LogicJSONNumber::getIntValue(v80);
                      v84 = LogicJSONNumber::getIntValue(v81);
                      (*(*this->m_pListener + 32LL))(this->m_pListener, this->m_pListener, v82, v83, v84);
                    }
                  }
                }
              }
            }
          }
          goto LABEL_59;
        }
      }
    }
  }
}
