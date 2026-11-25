
void __fastcall
WNDREC_LinkMissingThenRemoveCb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = WNDREC_FindNodeByField8();
  if (iVar1 == 0) {
    WNDREC_Link();
  }
  SEvt_RemoveCallback(param_1,param_2,param_3,param_4);
  return;
}

