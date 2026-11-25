
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ColorSelect_FreeExplicitVarList(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00cf51ac & 1) == 0) {
    DAT_00cf51ac = DAT_00cf51ac | 1;
    iVar5 = 0;
    _DAT_00cf5178 = &PTR_FUN_00806cb8;
    _DAT_00cf5188 = 0;
    while (((DAT_00cf5184 & 1) == 0 && (DAT_00cf5184 != 0))) {
      TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(DAT_00cf5184);
      FrameScriptObject_Variable_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00cf5184;
    if (DAT_00cf5190 != 0) {
      do {
        iVar1 = iVar5 + DAT_00cf5194;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar2);
          FrameScriptObject_Variable_UnlinkNode();
          uVar3 = DAT_00cf5184;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00cf5190);
    }
    uVar6 = 0;
    if (DAT_00cf5190 != 0) {
      do {
        FrameScriptObject_Variable_UnlinkAllAndSentinel();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00cf5184;
      } while (uVar6 < DAT_00cf5190);
    }
    if (DAT_00cf5194 != 0) {
      SMem3_FreeLockedAlways1(DAT_00cf5194,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
      uVar3 = DAT_00cf5184;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00cf517c + uVar3);
      piVar4 = (int *)(DAT_00cf517c + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf5184;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf5184;
        }
      }
    }
    if (DAT_00cf5180 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00cf5180 + (uVar3 - *(int *)(DAT_00cf5180 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00cf5180;
      *(uint *)(DAT_00cf5180 + 4) = DAT_00cf5184;
      DAT_00cf5180 = 0;
      DAT_00cf5184 = 0;
    }
  }
  return;
}

