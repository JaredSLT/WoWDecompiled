
void __thiscall Unit_PlayCreatureEventSound(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_10 [12];
  
  if ((param_3 == 0) && (iVar2 = Check_MulHiLeTable626d4(), iVar2 == 0)) {
    return;
  }
  iVar2 = ServerLink_PassUnlessReason5Soon();
  if (iVar2 != 0) {
    if ((-1 < param_2) &&
       (((param_2 < 4 || (param_2 == 8)) && (cVar1 = SoundVolume_ForwardAiDescAt8(), cVar1 != '\0')))) {
      return;
    }
    Unit_C_ActiveSoundRow();
    iVar2 = CreatureSoundData_EventSoundId();
    if (iVar2 != 0) {
      uVar5 = 0xffffffff;
      puVar4 = local_10;
      uVar3 = (**(code **)(*param_1 + 0x14))(puVar4,0xffffffff,0x3f800000);
      Unit_C_AnimFromFlagBit20(param_2);
      SoundDef_Open1000IfInRadius_2(uVar3,puVar4,uVar5);
    }
  }
  return;
}

