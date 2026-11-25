
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FrameScriptObject_Variable_LinkThenUnlink(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint unaff_EBX;
  uint uVar4;
  undefined1 in_ZF;
  
  while (!(bool)in_ZF) {
    TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(param_1);
    FrameScriptObject_Variable_UnlinkNode();
    param_1 = DAT_00be0944;
    if ((DAT_00be0944 & 1) != 0) break;
    in_ZF = DAT_00be0944 == unaff_EBX;
  }
  uVar4 = 0;
  if (unaff_EBX < _DAT_00be0950) {
    do {
      iVar1 = unaff_EBX + _DAT_00be0954;
      while ((uVar2 = *(uint *)(iVar1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar2);
        FrameScriptObject_Variable_UnlinkNode();
        param_1 = DAT_00be0944;
      }
      uVar4 = uVar4 + 1;
      unaff_EBX = unaff_EBX + 0xc;
    } while (uVar4 < _DAT_00be0950);
  }
  uVar4 = 0;
  if (_DAT_00be0950 != 0) {
    do {
      FrameScriptObject_Variable_UnlinkAllAndSentinel();
      uVar4 = uVar4 + 1;
      param_1 = DAT_00be0944;
    } while (uVar4 < _DAT_00be0950);
  }
  if (_DAT_00be0954 != 0) {
    SMem3_FreeLockedAlways1(_DAT_00be0954,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
    param_1 = DAT_00be0944;
  }
  while (((param_1 & 1) == 0 && (param_1 != 0))) {
    iVar1 = *(int *)(DAT_00be093c + param_1);
    piVar3 = (int *)(DAT_00be093c + param_1);
    if (iVar1 != 0) {
      uVar4 = piVar3[1];
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        *(int *)((int)piVar3 + (uVar4 - *(int *)(iVar1 + 4))) = iVar1;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        param_1 = DAT_00be0944;
      }
      else {
        *(int *)(uVar4 & 0xfffffffe) = iVar1;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
        param_1 = DAT_00be0944;
      }
    }
  }
  if (_DAT_00be0940 != 0) {
    if (((param_1 & 1) == 0) && (param_1 != 0)) {
      piVar3 = (int *)(&DAT_00be0940 + (param_1 - *(int *)(_DAT_00be0940 + 4)));
    }
    else {
      piVar3 = (int *)(param_1 & 0xfffffffe);
    }
    *piVar3 = _DAT_00be0940;
    *(uint *)(_DAT_00be0940 + 4) = DAT_00be0944;
    _DAT_00be0940 = 0;
    DAT_00be0944 = 0;
  }
  return;
}

