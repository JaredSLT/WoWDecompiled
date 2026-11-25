
undefined4 __thiscall ItemTextureComponents_Sync228(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_10;
  int *local_c;
  
  if (param_2 == (int *)0x0) {
    local_c = (int *)(param_1 + 0x248);
    local_10 = 0;
    do {
      iVar6 = 0;
      param_2 = local_c;
      do {
        if (*param_2 == 0) {
          if (*(int *)(param_1 + 0x228 + (local_10 * 0x10 + iVar6) * 4) != 0) goto LAB_0047701e;
        }
        else {
          iVar3 = local_10 * 0x10 + iVar6;
          if (*(int *)(param_1 + 0x228 + iVar3 * 4) == 0) {
            uVar2 = ItemTextureComponents_FormatSexBlp(*param_2,local_10);
            *(undefined4 *)(param_1 + 0x228 + iVar3 * 4) = uVar2;
          }
LAB_0047701e:
          iVar3 = Texture_CopyInfoAfterOpenOrHalve(0);
          if (iVar3 == 0) {
            return 0;
          }
        }
        iVar6 = iVar6 + 1;
        param_2 = param_2 + 1;
      } while (iVar6 < 7);
      local_10 = local_10 + 1;
      local_c = local_c + 0x10;
      if (9 < local_10) {
        return 1;
      }
    } while( true );
  }
  piVar4 = (int *)(param_1 + 0x228);
  iVar6 = 0;
  do {
    iVar3 = 7;
    piVar5 = piVar4;
    do {
      if (piVar5[8] == 0) {
        if (*piVar5 != 0) {
LAB_00476f99:
          if (*piVar5 != 0) goto LAB_00476f9f;
        }
      }
      else {
        if (*piVar5 == 0) {
          iVar1 = ItemTextureComponents_FormatSexBlp(piVar5[8],iVar6);
          *piVar5 = iVar1;
          goto LAB_00476f99;
        }
LAB_00476f9f:
        Texture_CopyInfoAfterOpenOrHalve(1);
      }
      piVar5 = piVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 0x10;
    if (9 < iVar6) {
      return 1;
    }
  } while( true );
}

