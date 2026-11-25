
void Player_C_SendPetOpcode279(void)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  PetInfo_SetPetTarget(0,0);
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x110);
    if (*piVar2 == 0 && piVar2[1] == 0) {
      piVar2 = piVar2 + 2;
    }
    if (*piVar2 != 0 || piVar2[1] != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10[0] = 0;
      local_10[1] = 0;
      local_10[2] = 0xffffffff;
      CDataStore_AppendU32(0x279);
      local_10[2] = 0;
      TheSendFanIn();
      if (local_10[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
      }
    }
  }
  return;
}

