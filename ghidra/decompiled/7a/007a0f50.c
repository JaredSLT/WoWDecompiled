
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_FrameScriptObject_Variable_cf546c_GuardedDestroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00cf54a4 & 1) == 0) {
    DAT_00cf54a4 = DAT_00cf54a4 | 1;
    iVar5 = 0;
    _DAT_00cf546c = &PTR_FUN_00806cb8;
    _DAT_00cf547c = 0;
    while (((DAT_00cf5478 & 1) == 0 && (DAT_00cf5478 != 0))) {
      TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(DAT_00cf5478);
      FrameScriptObject_Variable_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00cf5478;
    if (DAT_00cf5484 != 0) {
      do {
        iVar1 = iVar5 + DAT_00cf5488;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar2);
          FrameScriptObject_Variable_UnlinkNode();
          uVar3 = DAT_00cf5478;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < DAT_00cf5484);
    }
    uVar6 = 0;
    if (DAT_00cf5484 != 0) {
      do {
        FrameScriptObject_Variable_UnlinkAllAndSentinel();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00cf5478;
      } while (uVar6 < DAT_00cf5484);
    }
    if (DAT_00cf5488 != 0) {
      SMem3_FreeLockedAlways1(DAT_00cf5488,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
      uVar3 = DAT_00cf5478;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00cf5470 + uVar3);
      piVar4 = (int *)(DAT_00cf5470 + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf5478;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00cf5478;
        }
      }
    }
    if (DAT_00cf5474 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)&DAT_00cf5474 + (uVar3 - *(int *)(DAT_00cf5474 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = DAT_00cf5474;
      *(uint *)(DAT_00cf5474 + 4) = DAT_00cf5478;
      DAT_00cf5474 = 0;
      DAT_00cf5478 = 0;
    }
  }
  return;
}

