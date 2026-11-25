
void __fastcall CGxTexCache_LinkByMipSize(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint local_2c;
  uint local_28;
  int local_20;
  
  CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  Fields24_CopyNineIntoOutIfPtr();
  if (((0x1f < local_2c) && (0x1f < local_28)) && (local_20 < 8)) {
    uVar6 = local_28 >> 5;
    iVar8 = 0;
    for (uVar2 = local_2c >> 5; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
      iVar8 = iVar8 + 1;
    }
    iVar3 = 0;
    for (; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1) {
      iVar3 = iVar3 + 1;
    }
    if ((((uint)DAT_00905838 & 1) != 0) || (DAT_00905838 == (undefined4 *)0x0)) {
      puVar4 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x10,s___AVCGxTexCache___00835524,0xfffffffe,8);
      puVar10 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[2] = 0;
        puVar4[3] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar10 = puVar4;
      }
      piVar9 = (int *)CGxTexCache_LinkFromOffset(puVar10);
      if (*piVar9 != 0) {
        CGxTexCache_UnlinkNode();
      }
      *piVar9 = (int)&DAT_00905834;
      piVar9[1] = (int)DAT_00905838;
      puVar4 = (undefined4 *)CGxTexCache_ObjectFromLink(DAT_00905830);
      *puVar4 = piVar9;
      DAT_00905838 = puVar10;
    }
    puVar10 = DAT_00905838;
    iVar1 = DAT_00905838[2];
    piVar9 = DAT_00905838 + 2;
    if (iVar1 != 0) {
      uVar2 = DAT_00905838[3];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar7 = (int *)((int)piVar9 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar7 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar7 = iVar1;
      *(undefined4 *)(*piVar9 + 4) = puVar10[3];
      *piVar9 = 0;
      puVar10[3] = 0;
    }
    *puVar10 = param_1;
    uVar5 = thunk_ServerLink_TruncTickOrTsc();
    puVar10[1] = uVar5;
    iVar3 = iVar3 + iVar8 * 5;
    piVar9 = (int *)((&DAT_00b05be8)[iVar3 * 3] + (int)puVar10);
    if (*(int *)((&DAT_00b05be8)[iVar3 * 3] + (int)puVar10) != 0) {
      piVar7 = (int *)CGxTexCache_ObjectFromLink(0xffffffff);
      *piVar7 = *piVar9;
      *(int *)(*piVar9 + 4) = piVar9[1];
      *piVar9 = 0;
      piVar9[1] = 0;
    }
    iVar8 = (&DAT_00b05bec)[iVar3 * 3];
    *piVar9 = iVar8;
    piVar9[1] = *(int *)(iVar8 + 4);
    *(undefined4 **)(iVar8 + 4) = puVar10;
    (&DAT_00b05bec)[iVar3 * 3] = piVar9;
    CGxDevice_Store4044IfDevOrErr57(0);
    return;
  }
  CGxDevice_VtableBcIfPtr();
  return;
}

