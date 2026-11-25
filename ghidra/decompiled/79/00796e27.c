
void __fastcall ReleaseStrideC_cf5344_Unlink_cf5330(uint param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  uint uVar3;
  uint unaff_EDI;
  
  do {
    iVar1 = unaff_EBX + DAT_00cf5344;
    while ((uVar3 = *(uint *)(iVar1 + 8), (uVar3 & 1) == 0 && (uVar3 != 0))) {
      TSExplicitList_FrameScriptObject_Variable_LinkOrSentinel(uVar3);
      FrameScriptObject_Variable_UnlinkNode();
      param_1 = DAT_00cf5334;
    }
    unaff_EDI = unaff_EDI + 1;
    unaff_EBX = unaff_EBX + 0xc;
  } while (unaff_EDI < DAT_00cf5340);
  uVar3 = 0;
  if (DAT_00cf5340 != 0) {
    do {
      FrameScriptObject_Variable_UnlinkAllAndSentinel();
      uVar3 = uVar3 + 1;
      param_1 = DAT_00cf5334;
    } while (uVar3 < DAT_00cf5340);
  }
  if (DAT_00cf5344 != 0) {
    SMem3_FreeLockedAlways1(DAT_00cf5344,s___AV__TSExplicitList_UFrameScrip_00847f48,0xfffffffe,0);
    param_1 = DAT_00cf5334;
  }
  while (((param_1 & 1) == 0 && (param_1 != 0))) {
    iVar1 = *(int *)(DAT_00cf532c + param_1);
    piVar2 = (int *)(DAT_00cf532c + param_1);
    if (iVar1 != 0) {
      uVar3 = piVar2[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4))) = iVar1;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        param_1 = DAT_00cf5334;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar1;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        param_1 = DAT_00cf5334;
      }
    }
  }
  if (DAT_00cf5330 != 0) {
    if (((param_1 & 1) == 0) && (param_1 != 0)) {
      piVar2 = (int *)((int)&DAT_00cf5330 + (param_1 - *(int *)(DAT_00cf5330 + 4)));
    }
    else {
      piVar2 = (int *)(param_1 & 0xfffffffe);
    }
    *piVar2 = DAT_00cf5330;
    *(uint *)(DAT_00cf5330 + 4) = DAT_00cf5334;
    DAT_00cf5330 = 0;
    DAT_00cf5334 = 0;
  }
  return;
}

