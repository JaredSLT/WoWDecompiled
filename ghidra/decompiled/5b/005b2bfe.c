
/* WARNING: Instruction at (ram,0x005b2ca1) overlaps instruction at (ram,0x005b2ca0)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall Login_NotifyStateForResultCode(int param_1,int *param_2)

{
  code *pcVar1;
  byte *pbVar2;
  int *in_EAX;
  char *pcVar3;
  byte bVar4;
  char cVar8;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *unaff_EBX;
  undefined3 uVar12;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar18;
  int unaff_EDI;
  undefined4 *puVar19;
  
  *unaff_EBX = *unaff_EBX - (int)unaff_EBX;
  *unaff_EBX = *unaff_EBX - (int)unaff_EBX;
  *unaff_EBX = *unaff_EBX - (int)unaff_EBX;
  *unaff_EBX = *unaff_EBX - (int)unaff_EBX;
  *unaff_EBX = *unaff_EBX - (int)unaff_EBX;
  puVar13 = (undefined4 *)0x3d005b29;
  piVar9 = (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),(char)unaff_EBX - (char)*unaff_EBX);
  *piVar9 = *piVar9 - (int)piVar9;
  pbVar2 = pbRam3d005b29;
  if (param_1 == 0) {
    iVar5 = 0;
code_r0x005b2c46:
    pcVar3 = (char *)*puVar13;
    puVar15 = puVar13 + 1;
    *(char *)(unaff_ESI + -0x5cffa4d2) = *(char *)(unaff_ESI + -0x5cffa4d2) + (char)iVar5;
    uVar12 = (undefined3)((uint)pcVar3 >> 8);
    cVar8 = (char)pcVar3 - *pcVar3;
    iVar11 = CONCAT31(uVar12,cVar8 - *(char *)CONCAT31(uVar12,cVar8));
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      puVar14 = puVar13 + 2;
      param_2 = (int *)0xcd005b2b;
      puVar13 = puVar13 + 3;
      cRam00000000 = cRam00000000 + '[';
      piVar9 = (int *)((int)*puVar14 - *(int *)*puVar14);
      piVar9 = (int *)((int)piVar9 + (-1 - *piVar9));
      puVar10 = (uint *)((int)piVar9 - *piVar9);
      goto LAB_005b2c70;
    }
  }
  else {
    cVar8 = (char)((uint)param_1 >> 8) + (char)((uint)in_EAX >> 8);
    iVar5 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar8,(char)param_1));
    *(int *)pbRam3d005b29 = *(int *)pbRam3d005b29 - (int)pbRam3d005b29;
    *in_EAX = (*in_EAX - unaff_EBP) - (uint)((byte)pbVar2 < *pbVar2);
    pcVar3 = pcRam3d005b2d;
    puVar13 = (undefined4 *)0x3d005b31;
    *pcRam3d005b2d = *pcRam3d005b2d + cVar8;
    uVar12 = (undefined3)((uint)pcVar3 >> 8);
    cVar8 = (char)pcVar3 - *pcVar3;
    cVar8 = cVar8 - *(char *)((int)&ExceptionList + CONCAT31(uVar12,cVar8));
    puVar10 = (uint *)CONCAT31(uVar12,cVar8);
    if (cVar8 < '\0') goto code_r0x005b2c46;
LAB_005b2c70:
    *(int **)((int)puVar13 + -4) = param_2;
    *(int *)((int)puVar13 + -8) = iVar5;
    *(int **)((int)puVar13 + -0xc) = in_EAX;
    *(uint **)((int)puVar13 + -0x10) = puVar10;
    *(undefined4 **)((int)puVar13 + -0x14) = puVar13;
    *(int *)((int)puVar13 + -0x18) = unaff_EBP;
    *(int *)((int)puVar13 + -0x1c) = unaff_ESI + 4;
    puVar16 = (undefined1 *)((int)puVar13 + -0x20);
    *(int *)((int)puVar13 + -0x20) = unaff_EDI + 4;
    if (puVar10 < (uint *)*puVar10) {
      iVar5 = CONCAT31((int3)((int)puVar10 - *puVar10 >> 8),0xf0);
      *param_2 = *param_2 + (int)param_2;
      *(char *)((int)in_EAX + -0x73) = *(char *)((int)in_EAX + -0x73) + (char)in_EAX;
      cVar8 = (char)param_2 + -0x18;
      pcVar3 = (char *)CONCAT31((int3)((uint)param_2 >> 8),cVar8);
      *pcVar3 = *pcVar3 + cVar8;
      goto code_r0x005b2ca0;
    }
    *(char *)(*(int *)((int)puVar13 + -0x20) + 0x2b96005b + unaff_EBP) =
         *(char *)(*(int *)((int)puVar13 + -0x20) + 0x2b96005b + unaff_EBP) + (char)param_2;
    piVar9 = *(int **)((int)puVar13 + -0x1c);
    puVar15 = (undefined4 *)((int)puVar13 + -0x18);
    *(char *)((int)param_2 + -0x45ffa4d5) =
         *(char *)((int)param_2 + -0x45ffa4d5) + (char)((uint)iVar5 >> 8);
    iVar11 = (int)piVar9 - *piVar9;
  }
  *(int *)((int)puVar15 + -4) = unaff_EBP;
  *(int *)((int)puVar15 + -8) = iVar11;
  cVar8 = *(char *)(iVar5 + 0xc);
  in_EAX = (int *)0x0;
  puVar16 = (undefined1 *)((int)puVar15 + -0xc);
  *(int *)((int)puVar15 + -0xc) = unaff_ESI + 4;
  if (cVar8 == '\0') {
    iVar11 = *(int *)((int)puVar15 + 4);
    if ((iVar11 != 0) && (iVar11 != 0xe)) {
      *(undefined4 *)(iVar5 + 8) = 1;
      switch(iVar11) {
      case 3:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0xd;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2db8;
        Login_NotifyStateAndResult();
        return;
      case 4:
      case 5:
        goto switchD_005b2cf9_caseD_4;
      case 6:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0xf;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2d76;
        Login_NotifyStateAndResult();
        return;
      case 7:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0x10;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2d8c;
        Login_NotifyStateAndResult();
        return;
      case 8:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0x11;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2da2;
        Login_NotifyStateAndResult();
        return;
      case 9:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0xe;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2d60;
        Login_NotifyStateAndResult();
        return;
      case 10:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0;
        *(undefined4 *)((int)puVar15 + -0x18) = 6;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2d4a;
        Login_NotifyStateAndResult();
        return;
      default:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0xb;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2e10;
        Login_NotifyStateAndResult();
        return;
      case 0xc:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0x12;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2dce;
        Login_NotifyStateAndResult();
        return;
      case 0xf:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0x13;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2de4;
        Login_NotifyStateAndResult();
        return;
      case 0xff:
        *(undefined4 *)((int)puVar15 + -0x10) = 0;
        *(undefined4 *)((int)puVar15 + -0x14) = 0x14;
        *(undefined4 *)((int)puVar15 + -0x18) = 5;
        *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2dfa;
        Login_NotifyStateAndResult();
        return;
      }
    }
    uVar6 = *(uint *)((int)puVar15 + 0xc);
    *(undefined4 *)(iVar5 + 8) = 0;
    *(undefined1 *)(iVar5 + 0x1ad) = 0;
    if (0x27 < uVar6) {
      uVar6 = 0x28;
    }
    *(int *)((int)puVar15 + -0x10) = unaff_EDI + 4;
    puVar18 = *(undefined4 **)((int)puVar15 + 8);
    puVar19 = (undefined4 *)(iVar5 + 0x54);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar19 = *puVar18;
      puVar18 = puVar18 + 1;
      puVar19 = puVar19 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar19 = *(undefined1 *)puVar18;
      puVar18 = (undefined4 *)((int)puVar18 + 1);
      puVar19 = (undefined4 *)((int)puVar19 + 1);
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 0x1ec) + 0x78);
    *(undefined4 *)((int)puVar15 + -0x10) = 0;
    *(undefined4 *)((int)puVar15 + -0x14) = 0;
    if (iVar5 != 0) {
      *(undefined4 *)((int)puVar15 + -0x18) = 0xc;
      *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2e5c;
      Login_NotifyStateAndResult();
      return;
    }
    *(undefined4 *)((int)puVar15 + -0x18) = 4;
    *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2e6f;
    Login_NotifyStateAndResult();
    return;
  }
code_r0x005b2ca0:
  piVar9 = *(int **)(iVar5 + 0x1f0);
  *(int **)(puVar16 + -4) = in_EAX;
  *(undefined4 *)(puVar16 + -8) = 0x5b2caf;
  RealmInfoVec_Resize();
  iVar5 = *piVar9;
  *(undefined4 *)(puVar16 + -4) = 1;
  pcVar1 = *(code **)(iVar5 + 0x14);
  puVar17 = puVar16 + -8;
  *(undefined4 *)(puVar16 + -8) = 0x5b2cb8;
  (*pcVar1)();
  *(undefined4 *)(puVar17 + -4) = 0x5b2cc3;
  thunk_WowConn_WakeField194IfSet();
  return;
switchD_005b2cf9_caseD_4:
  iVar11 = 7;
  if (*(char *)(iVar5 + 0x1ac) != '\0') {
    bVar4 = *(char *)(iVar5 + 0x1ad) + 1;
    *(byte *)(iVar5 + 0x1ad) = bVar4;
    iVar11 = 9 - (uint)(bVar4 < 3);
  }
  *(undefined4 *)((int)puVar15 + -0x10) = 0;
  *(int *)((int)puVar15 + -0x14) = iVar11;
  *(undefined4 *)((int)puVar15 + -0x18) = 5;
  *(undefined4 *)((int)puVar15 + -0x1c) = 0x5b2d35;
  Login_NotifyStateAndResult();
  return;
}

