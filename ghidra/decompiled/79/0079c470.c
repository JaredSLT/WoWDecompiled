
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrameScriptObject_VariableList_Destroy_AVTSExplicitListUFrameSc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00cf545d & 1) == 0) {
    DAT_00cf545d = DAT_00cf545d | 1;
    iVar5 = 0;
    _DAT_00cf5434 = &PTR_FUN_00806cb8;
    _DAT_00cf5444 = 0;
    while (((DAT_00cf5440 & 1) == 0 && (DAT_00cf5440 != 0))) {
      TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(DAT_00cf5440);
      FrameScriptObject_Variable_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00cf5440;
    if (DAT_00cf544c != 0) {
      do {
        iVar1 = iVar5 + DAT_00cf5450;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar2);
          FrameScriptObject_Variable_UnlinkNode();
          uVar3 = DAT_00cf5440;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00cf544c);
    }
    uVar6 = 0;
    if (DAT_00cf544c != 0) {
      do {
        FrameScriptObject_Variable_UnlinkAllAndSentinel();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00cf5440;
      } while (uVar6 < DAT_00cf544c);
    }
    if (DAT_00cf5450 != 0) {
      SMem3_FreeLockedAlways1(DAT_00cf5450,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
      uVar3 = DAT_00cf5440;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00cf5438 + uVar3);
      piVar4 = (int *)(DAT_00cf5438 + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf5440;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf5440;
        }
      }
    }
    if (DAT_00cf543c != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00cf543c + (uVar3 - *(int *)(DAT_00cf543c + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00cf543c;
      *(uint *)(DAT_00cf543c + 4) = DAT_00cf5440;
      DAT_00cf543c = 0;
      DAT_00cf5440 = 0;
    }
  }
  return;
}

