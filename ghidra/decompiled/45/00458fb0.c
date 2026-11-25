
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SoundVolume_StartAiDesc(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  
  local_18 = param_2;
  cVar2 = SoundDef_FlagBit1Clear();
  if (cVar2 == '\0') {
    uVar7 = 0xffffffff;
    puVar6 = &local_28;
    uVar3 = (**(code **)(*param_1 + 0x14))(puVar6,0xffffffff,0x3f800000);
    SoundDef_Open1000IfInRadius_3(uVar3,puVar6,uVar7);
    return 0;
  }
  local_28 = *(undefined4 *)param_1[2];
  local_24 = ((undefined4 *)param_1[2])[1];
  cVar2 = SoundVolume_AiDescPairPresent();
  if (cVar2 != '\0') {
    return 0;
  }
  uVar7 = 0xffffffff;
  puVar6 = &local_28;
  uVar3 = (**(code **)(*param_1 + 0x14))(puVar6,0xffffffff,0x3f800000);
  iVar4 = SoundDef_Open1000IfInRadius(1,0,local_18,uVar3,puVar6,uVar7);
  if (iVar4 == 0) {
    return 0;
  }
  FmodSound_ApplyV14PosThenLinkPair();
  local_18 = DAT_00b05f34;
  piVar5 = (int *)AiSoundDesc_TakeSlot16();
  *piVar5 = iVar4;
  piVar1 = (int *)param_1[2];
  piVar5[2] = *piVar1;
  piVar5[3] = piVar1[1];
  if (local_18 == 0) {
    iVar4 = StormHashC4edb0_FindEqualName();
    _DAT_00b05f88 = *(undefined4 *)(iVar4 + 0x24);
    DAT_00b05fc0 = thunk_ServerLink_TruncTickOrTsc();
  }
  return 1;
}

