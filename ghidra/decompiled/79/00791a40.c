
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ScrollFrame_ScriptMethodList_Destroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00cf5284 & 1) == 0) {
    DAT_00cf5284 = DAT_00cf5284 | 1;
    iVar5 = 0;
    _DAT_00cf5250 = &PTR_FUN_00806cb8;
    _DAT_00cf5260 = 0;
    while (((DAT_00cf525c & 1) == 0 && (DAT_00cf525c != 0))) {
      TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(DAT_00cf525c);
      FrameScriptObject_Variable_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00cf525c;
    if (DAT_00cf5268 != 0) {
      do {
        iVar1 = iVar5 + DAT_00cf526c;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar2);
          FrameScriptObject_Variable_UnlinkNode();
          uVar3 = DAT_00cf525c;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00cf5268);
    }
    uVar6 = 0;
    if (DAT_00cf5268 != 0) {
      do {
        FrameScriptObject_Variable_UnlinkAllAndSentinel();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00cf525c;
      } while (uVar6 < DAT_00cf5268);
    }
    if (DAT_00cf526c != 0) {
      SMem3_FreeLockedAlways1(DAT_00cf526c,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
      uVar3 = DAT_00cf525c;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00cf5254 + uVar3);
      piVar4 = (int *)(DAT_00cf5254 + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf525c;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf525c;
        }
      }
    }
    if (DAT_00cf5258 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00cf5258 + (uVar3 - *(int *)(DAT_00cf5258 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00cf5258;
      *(uint *)(DAT_00cf5258 + 4) = DAT_00cf525c;
      DAT_00cf5258 = 0;
      DAT_00cf525c = 0;
    }
  }
  return;
}

