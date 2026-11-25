
void __fastcall Spell_C_SendCancelAura(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  uVar5 = 0x10ec;
  uVar4 = TheActivePlayerGetter(0x10ec);
  iVar2 = TheTypedLookup(uVar4,uVar5);
  if (iVar2 != 0) {
    Unit_C_ClearMatchedInteraction(param_1,1,1);
    UnitVis_RetargetEffectIdOrFinish(param_1,0);
  }
  if ((param_1 < 0) || (DAT_00c0d78c < param_1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0d788 + param_1 * 4);
  }
  if (((*(uint *)(iVar3 + 0x1c) & 0x2000) != 0) && ((*(uint *)(iVar3 + 0x1c) & 4) == 0)) {
    if (iVar2 == 0) {
      return;
    }
    cVar1 = Player_C_ApplyFarSight();
    if (cVar1 != '\0') {
      return;
    }
  }
  if (param_1 == 0xa18) {
    FrameScript_SignalEvent();
  }
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x136);
  CDataStore_AppendU32(param_1);
  local_10[2] = 0;
  TheSendFanIn();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return;
}

