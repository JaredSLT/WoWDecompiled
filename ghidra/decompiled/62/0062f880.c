
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CreatureSound_PlayEventUnlessActive(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 local_18 [8];
  float local_10;
  undefined4 local_8;
  
  if ((param_3 == 0) && (iVar2 = Check_MulHiLeTable6424c(), iVar2 == 0)) {
    return;
  }
  iVar2 = ServerLink_PassUnlessReason5Soon();
  if (iVar2 == 0) {
    return;
  }
  Unit_C_ActiveSoundRow();
  iVar2 = CreatureSoundData_EventSoundId();
  if (iVar2 == 0) {
    return;
  }
  if (((param_2 == 2) || (param_2 == 3)) || (param_2 == 9)) {
    uVar1 = *(undefined4 *)param_1[2];
    local_8 = ((undefined4 *)param_1[2])[1];
    lVar3 = TheActivePlayerGetter();
    if (lVar3 == CONCAT44(local_8,uVar1)) goto LAB_0062f8ff;
  }
  Unit_C_AnimFromFlagBit20(param_2);
LAB_0062f8ff:
  (**(code **)(*param_1 + 0x14))(local_18);
  local_10 = local_10 + _DAT_00801628;
  SoundDef_Open1000IfInRadius_2(local_18,0xffffffff,0x3f800000);
  return;
}

