
void __fastcall
igQuestListComplete(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  char local_420 [1024];
  undefined8 local_20;
  undefined4 local_14;
  
  local_14 = param_2;
  iVar2 = TheTypedLookup(param_3,param_4,0x55);
  if (iVar2 == 0) {
    return;
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 8);
  if ((((uVar1 >> 3 & 1) == 0) && ((uVar1 >> 5 & 1) == 0)) && ((uVar1 >> 1 & 1) == 0)) {
    return;
  }
  if (param_1 == 0) {
    iVar2 = 0;
    iVar3 = 0x20;
    do {
      *(undefined4 *)((int)&DAT_00bdfe60 + iVar2) = 0;
      *(undefined4 *)((int)&DAT_00bdfe64 + iVar2) = 0;
      (&DAT_00bdfe68)[iVar2] = 0;
      *(undefined4 *)((int)&DAT_00bdfea8 + iVar2) = 0;
      *(undefined4 *)((int)&DAT_00bde690 + iVar2) = 0;
      *(undefined4 *)((int)&DAT_00bde694 + iVar2) = 0;
      (&DAT_00bde698)[iVar2] = 0;
      *(undefined4 *)((int)&DAT_00bde6d8 + iVar2) = 0;
      iVar2 = iVar2 + 0x4c;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    DAT_00be0834 = 0;
    DAT_00be0838 = 0;
    DAT_00bde068 = 0;
    DAT_00bdf900 = 0;
    DAT_00bde288 = 0;
    DAT_00bdf500 = 0;
    DAT_00bdf0f8 = 0;
    DAT_00bdf958 = 0;
  }
  local_20 = TheActivePlayerGetter();
  QuestTextParser_ExpandTokens(0x400,&local_20);
  if (local_420[0] == '\0') {
    SStr_CopyCapped(local_420,&DAT_0082ee00,0x400);
  }
  switch(param_1) {
  case 0:
    uVar5 = 0x200;
    puVar4 = &DAT_00bde068;
    break;
  case 1:
    uVar5 = 0x400;
    puVar4 = &DAT_00bde288;
    break;
  case 2:
    uVar5 = 0x400;
    puVar4 = &DAT_00bdf0f8;
    break;
  case 3:
    if (DAT_00be081c == param_5) {
      MasterSoundEffects_PlayNamed();
    }
    uVar5 = 0x400;
    puVar4 = &DAT_00bdf958;
    break;
  default:
    goto switchD_00500cf6_default;
  }
  SStr_CopyCapped(puVar4,local_420,uVar5);
switchD_00500cf6_default:
  DAT_00be081c = param_5;
  DAT_00be0818 = param_1;
  GameUI_SetInteractGuid(DAT_00bdf018);
  DAT_00be0844 = 0;
  DAT_00be0828 = 0;
  DAT_00be0814 = param_4;
  DAT_00be0810 = param_3;
  return;
}

