
void __fastcall Unit_C_StartAttackSound(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 local_18 [12];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if ((((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0) && (param_1[0x2c7] == 0)) &&
     (0 < *(int *)(param_1[0x44] + 0x40))) {
    iVar2 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x2720);
    if (iVar2 != 0) {
      iVar2 = Unit_C_ReactionTowardUnit(iVar2);
      if (2 < iVar2) {
        iVar2 = Unit_C_ReactionTowardUnit(param_1);
        if (2 < iVar2) {
          uVar5 = 0x90;
          uVar4 = TheActivePlayerGetter(0x90);
          iVar2 = TheTypedLookup(uVar4,uVar5);
          if (iVar2 != 0) {
            cVar1 = Unit_C_IsDeadOrGhost();
            if (cVar1 == '\0') {
              if ((*(int *)param_1[2] != DAT_00c4d908) || (((int *)param_1[2])[1] != DAT_00c4d90c))
              {
                DAT_00c4d970 = 0;
              }
              DAT_00c4d908 = *(int *)param_1[2];
              DAT_00c4d90c = ((int *)param_1[2])[1];
              iVar2 = Unit_C_CycleNpcSound(DAT_00c4d970,local_c,local_8);
              if (iVar2 != -1) {
                uVar5 = (**(code **)(*param_1 + 0x14))(local_18);
                iVar3 = Sound_PlayFileAtFull(uVar5);
                param_1[0x2c7] = iVar3;
                if (iVar3 != 0) {
                  DAT_00c4d970 = iVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

