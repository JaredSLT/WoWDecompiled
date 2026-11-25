
void __thiscall Unit_C_SetC58Bit400(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 == '\0') {
    uVar4 = *(uint *)(param_1 + 0xc58) & 0xfffffbff;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xc58) | 0x400;
  }
  *(uint *)(param_1 + 0xc58) = uVar4;
  iVar5 = WorldFrame_GetCamera();
  iVar1 = **(int **)(param_1 + 8);
  if (((*(int *)(iVar5 + 0x88) == iVar1) &&
      (iVar2 = (*(int **)(param_1 + 8))[1], *(int *)(iVar5 + 0x8c) == iVar2)) &&
     ((cVar3 = Unit_C_HasC58Bit400(), cVar3 != '\0' || ((iVar1 == DAT_00c4da98 && (iVar2 == DAT_00c4da9c)))
      ))) {
    Unit_C_SetActiveMover();
  }
  cVar3 = Unit_C_IsActivePlayer();
  if (cVar3 != '\0') {
    Unit_C_HasC58Bit400();
    Player_C_SetHasControl();
  }
  return;
}

