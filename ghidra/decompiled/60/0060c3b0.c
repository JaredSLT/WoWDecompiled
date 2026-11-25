
void __thiscall Player_C_StartUnitPosEffect(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 local_10 [12];
  
  if ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0) {
    uVar4 = 0x90;
    DAT_00c4d908 = 0;
    DAT_00c4d90c = 0;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar3,uVar4);
    if (iVar2 != 0) {
      cVar1 = Unit_C_IsDeadOrGhost();
      if ((((cVar1 == '\0') && (param_1[0x2c7] == 0)) && (0 < *(int *)(param_1[0x44] + 0x40))) &&
         (((param_1[0x2cd] != 0 && (iVar2 = *(int *)(param_1[0x2cd] + 0x2c), -1 < iVar2)) &&
          ((iVar2 <= DAT_00c0da70 && (*(int *)(DAT_00c0da6c + iVar2 * 4) != 0)))))) {
        if (param_2 == '\0') {
          uVar4 = (**(code **)(*param_1 + 0x14))(local_10);
        }
        else {
          uVar4 = (**(code **)(*param_1 + 0x14))();
        }
        iVar2 = Sound_PlayFileAtFull(uVar4);
        param_1[0x2c7] = iVar2;
      }
    }
  }
  return;
}

