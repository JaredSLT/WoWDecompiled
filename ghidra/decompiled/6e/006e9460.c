
undefined4 SpellCooldown_ApplySmsg134(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_24);
  lVar6 = TheActivePlayerGetter();
  if (lVar6 == CONCAT44(local_20,local_24)) {
    iVar5 = 0;
  }
  else {
    if (local_24 != DAT_00b714a0) {
      return 1;
    }
    if (local_20 != DAT_00b714a4) {
      return 1;
    }
    iVar5 = 1;
  }
  iVar2 = (**(code **)(*param_2 + 0x14))();
  while (iVar2 == 0) {
    CDataStore_ReadU32(&local_18);
    CDataStore_ReadU32_ApplyValues(&local_10);
    if (((-1 < local_18) && (local_18 <= DAT_00c0d78c)) &&
       (iVar2 = *(int *)(DAT_00c0d788 + local_18 * 4), iVar2 != 0)) {
      bVar1 = (byte)((uint)*(undefined4 *)(iVar2 + 0x18) >> 0x19);
      local_1c = CONCAT31(local_1c._1_3_,bVar1) & 0xffffff01;
      if (local_10 == 0) {
        local_c = *(int *)(iVar2 + 0x4c);
        GetSpellModifiers_ScaleIntDiv100(0xb);
      }
      else {
        local_c = local_10;
      }
      if (local_10 == 0) {
        local_8 = *(undefined4 *)(iVar2 + 0x50);
      }
      else {
        local_8 = 0;
      }
      Spell_C_ModRecoveryTime(iVar5);
      if ((bVar1 & 1) == 0) {
        local_14 = *(undefined4 *)(iVar2 + 0x278);
        uVar4 = *(undefined4 *)(iVar2 + 0x274);
        GetSpellModifiers_ScaleIntDiv100(0x15);
        uVar3 = local_14;
      }
      else {
        uVar4 = 0;
        uVar3 = 0;
      }
      SPELLHISTORY_PushOrReuse(local_18,0,param_1,local_c,*(undefined4 *)(iVar2 + 8),param_1,local_8,local_1c,
                   uVar4,uVar3);
    }
    iVar2 = (**(code **)(*param_2 + 0x14))();
  }
  FrameScript_SignalPreDirectThenEvent();
  if (iVar5 != 0) {
    thunk_FrameScript_SignalEvent_GcdArg();
  }
  return 1;
}

