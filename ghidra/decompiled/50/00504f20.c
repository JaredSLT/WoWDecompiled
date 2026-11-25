
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TSExplicitList_FrameScrip_be0938_GuardedDestroy(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if ((DAT_00be0904 & 1) == 0) {
    DAT_00be0904 = DAT_00be0904 | 1;
    iVar5 = 0;
    _DAT_00be0938 = &PTR_FUN_00806cb8;
    _DAT_00be0948 = 0;
    while (((DAT_00be0944 & 1) == 0 && (DAT_00be0944 != 0))) {
      TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(DAT_00be0944);
      FrameScriptObject_Variable_UnlinkNode();
    }
    uVar6 = 0;
    uVar3 = DAT_00be0944;
    if (_DAT_00be0950 != 0) {
      do {
        iVar1 = iVar5 + _DAT_00be0954;
        while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
          TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar2);
          FrameScriptObject_Variable_UnlinkNode();
          uVar3 = DAT_00be0944;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar6 < _DAT_00be0950);
    }
    uVar6 = 0;
    if (_DAT_00be0950 != 0) {
      do {
        FrameScriptObject_Variable_UnlinkAllAndSentinel();
        uVar6 = uVar6 + 1;
        uVar3 = DAT_00be0944;
      } while (uVar6 < _DAT_00be0950);
    }
    if (_DAT_00be0954 != 0) {
      SMem3_FreeLockedAlways1(_DAT_00be0954,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
      uVar3 = DAT_00be0944;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      iVar5 = *(int *)(DAT_00be093c + uVar3);
      piVar4 = (int *)(DAT_00be093c + uVar3);
      if (iVar5 != 0) {
        uVar3 = piVar4[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar5 + 4))) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00be0944;
        }
        else {
          *(int *)(uVar3 & 0xfffffffe) = iVar5;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
          uVar3 = DAT_00be0944;
        }
      }
    }
    if (_DAT_00be0940 != 0) {
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)(&DAT_00be0940 + (uVar3 - *(int *)(_DAT_00be0940 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = _DAT_00be0940;
      *(uint *)(_DAT_00be0940 + 4) = DAT_00be0944;
      _DAT_00be0940 = 0;
      DAT_00be0944 = 0;
    }
  }
  return;
}

