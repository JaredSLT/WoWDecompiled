
void __fastcall
CMirrorHandler_PushLookedUpField(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  
  iVar1 = ObjectMgr_LookupGuidAndField34(param_3,param_4);
  if (iVar1 != 0) {
    ObjectMgr_WatcherBytesForKind();
    lVar3 = TheActivePlayerGetter();
    uVar2 = field_dynamic_offset(param_5,lVar3 == CONCAT44(param_4,param_3));
    ObjectUpdate_FieldRecordByBlock(param_2 >> 2);
    CMirrorHandler_Push(uVar2,param_5,param_6,param_7,param_8);
  }
  return;
}

