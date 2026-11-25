
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Gx_MipLock_AccessViolationHandler(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int unaff_EBP;
  int iVar14;
  
  puVar11 = *(undefined1 **)(unaff_EBP + -0x18);
  *(undefined4 *)(puVar11 + -4) = 0x180;
  *(char **)(puVar11 + -8) = s_E__build_buildWoW_ENGINE_Source__0085c718;
  *(char **)(puVar11 + -0xc) = s_Access_violation_in_Gx_silently_h_0085c6e0;
  *(undefined4 *)(puVar11 + -0x10) = 0x5a0d12;
  RetOnly_37();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  iVar2 = *(int *)(unaff_EBP + 8);
  iVar14 = *(int *)(unaff_EBP + -0x34);
  while( true ) {
    iVar4 = **(int **)(unaff_EBP + -0x44);
    *(int **)(puVar11 + -4) = *(int **)(unaff_EBP + -0x44);
    pcVar3 = *(code **)(iVar4 + 0x38);
    puVar12 = puVar11 + -8;
    *(undefined4 *)(puVar11 + -8) = 0x5a0d2b;
    (*pcVar3)();
    iVar4 = **(int **)(unaff_EBP + -0x44);
    *(int **)(puVar12 + -4) = *(int **)(unaff_EBP + -0x44);
    pcVar3 = *(code **)(iVar4 + 8);
    puVar13 = puVar12 + -8;
    *(undefined4 *)(puVar12 + -8) = 0x5a0d34;
    (*pcVar3)();
    do {
      uVar6 = *(uint *)(unaff_EBP + -0x3c) >> 1;
      *(uint *)(unaff_EBP + -0x3c) = uVar6;
      *(uint *)(unaff_EBP + -0x38) = *(uint *)(unaff_EBP + -0x38) >> 1;
      if (uVar6 == 0) {
        *(undefined4 *)(unaff_EBP + -0x3c) = 1;
      }
      if (*(int *)(unaff_EBP + -0x38) == 0) {
        *(undefined4 *)(unaff_EBP + -0x38) = 1;
      }
      iVar14 = iVar14 + 1;
      *(int *)(unaff_EBP + -0x34) = iVar14;
      if (iVar14 == *(int *)(unaff_EBP + -0x30)) goto LAB_005a0b53;
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      *(int *)(puVar13 + -4) = unaff_EBP + -0x20;
      *(int *)(puVar13 + -8) = unaff_EBP + -0x2c;
      *(undefined4 *)(puVar13 + -0xc) = **(undefined4 **)(unaff_EBP + -0x28);
      *(int *)(puVar13 + -0x10) = iVar14;
      *(undefined4 *)(puVar13 + -0x14) = 0;
      *(undefined4 *)(puVar13 + -0x18) = *(undefined4 *)(unaff_EBP + -0x38);
      pcVar3 = (code *)**(undefined4 **)(unaff_EBP + -0x24);
      puVar9 = (undefined4 *)(puVar13 + -0x1c);
      puVar13 = puVar13 + -0x1c;
      *puVar9 = 0x5a0b21;
      (*pcVar3)();
    } while (*(char *)(iVar2 + 0x3c) < '\0');
    iVar4 = **(int **)(unaff_EBP + -0x1c);
    *(int *)(puVar13 + -4) = unaff_EBP + -0x44;
    *(int *)(puVar13 + -8) = iVar14 - *(int *)(unaff_EBP + -0x40);
    *(undefined4 *)(puVar13 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
    pcVar3 = *(code **)(iVar4 + 0x48);
    puVar10 = (undefined4 *)(puVar13 + -0x10);
    puVar13 = puVar13 + -0x10;
    *puVar10 = 0x5a0b42;
    iVar4 = (*pcVar3)();
    if (iVar4 < 0) break;
    if ((DAT_00c0f474 & 1) == 0) {
      DAT_00c0f474 = DAT_00c0f474 | 1;
      DAT_00c0f464 = 0;
      DAT_00c0f468 = 0;
      _DAT_00c0f46c = 0;
      _DAT_00c0f470 = 0;
      *(undefined4 *)(puVar13 + -4) = 0x5a0d60;
      *(undefined4 *)(puVar13 + -8) = 0x5a0bc0;
      Crt_AtexitMapOnexitResult();
    }
    bVar7 = (byte)iVar14;
    DAT_00c0f468 = *(int *)(iVar2 + 8) >> (bVar7 & 0x1f);
    DAT_00c0f464 = *(int *)(iVar2 + 4) >> (bVar7 & 0x1f);
    iVar4 = (*(int *)(iVar2 + 0xc) >> (bVar7 & 0x1f)) + 1;
    iVar8 = (*(int *)(iVar2 + 0x10) >> (bVar7 & 0x1f)) + 1;
    if (*(int *)(unaff_EBP + -0x38) <= iVar4) {
      iVar4 = *(int *)(unaff_EBP + -0x38);
    }
    if (*(int *)(unaff_EBP + -0x3c) <= iVar8) {
      iVar8 = *(int *)(unaff_EBP + -0x3c);
    }
    _DAT_00c0f46c = iVar4;
    _DAT_00c0f470 = iVar8;
    *(int *)(unaff_EBP + -0x54) = DAT_00c0f468;
    *(int *)(unaff_EBP + -0x50) = DAT_00c0f464;
    *(int *)(unaff_EBP + -0x4c) = iVar8;
    *(int *)(unaff_EBP + -0x48) = iVar4;
    piVar1 = *(int **)(unaff_EBP + -0x44);
    iVar4 = *piVar1;
    *(undefined4 *)(puVar13 + -4) = 0x800;
    *(int *)(puVar13 + -8) = unaff_EBP + -0x54;
    *(int *)(puVar13 + -0xc) = unaff_EBP + -0x5c;
    *(int **)(puVar13 + -0x10) = piVar1;
    pcVar3 = *(code **)(iVar4 + 0x34);
    puVar11 = puVar13 + -0x14;
    *(undefined4 *)(puVar13 + -0x14) = 0x5a0c4e;
    iVar4 = (*pcVar3)();
    if (iVar4 < 0) {
      *(char **)(puVar11 + -4) = s_Gx___ERROR___Texture_lock_failur_0085c75c;
      *(undefined4 *)(puVar11 + -8) = 0x5a0c5c;
      RetOnly_232();
      iVar14 = **(int **)(unaff_EBP + -0x44);
      *(int **)(puVar11 + -4) = *(int **)(unaff_EBP + -0x44);
      pcVar3 = *(code **)(iVar14 + 8);
      puVar13 = puVar11 + -8;
      *(undefined4 *)(puVar11 + -8) = 0x5a0c68;
      (*pcVar3)();
LAB_005a0b53:
      *(undefined4 *)(unaff_EBP + -0x20) = 0;
      *(int *)(puVar13 + -4) = unaff_EBP + -0x20;
      *(int *)(puVar13 + -8) = unaff_EBP + -0x2c;
      *(undefined4 *)(puVar13 + -0xc) = **(undefined4 **)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar13 + -0x10) = 0;
      *(undefined4 *)(puVar13 + -0x14) = 0;
      *(undefined4 *)(puVar13 + -0x18) = *(undefined4 *)(iVar2 + 0x28);
      pcVar3 = (code *)**(undefined4 **)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar13 + -0x1c) = 0x5a0b77;
      (*pcVar3)();
      ExceptionList = *(void **)(unaff_EBP + -0x10);
      return;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
    iVar4 = DAT_00c0f464 * *(int *)(unaff_EBP + -0x2c) +
            *(int *)(unaff_EBP + -0x20) +
            ((uint)(*(int *)(&DAT_00809cd0 + *(int *)(iVar2 + 0x38) * 4) * DAT_00c0f468) >> 3);
    *(int *)(unaff_EBP + -0x60) = iVar4;
    *(undefined4 *)(puVar11 + -4) = 0x5a0ca6;
    uVar5 = GxGlUploadTable_ReturnDword();
    *(undefined4 *)(puVar11 + -4) = uVar5;
    *(undefined4 *)(puVar11 + -8) = *(undefined4 *)(unaff_EBP + -0x5c);
    *(undefined4 *)(puVar11 + -0xc) = *(undefined4 *)(unaff_EBP + -0x58);
    *(undefined4 *)(puVar11 + -0x10) = 0x5a0cb7;
    uVar5 = GxGlUploadTable_ReturnDword();
    *(undefined4 *)(puVar11 + -0x10) = uVar5;
    *(undefined4 *)(puVar11 + -0x14) = *(undefined4 *)(unaff_EBP + -0x2c);
    *(int *)(puVar11 + -0x18) = iVar4;
    *(undefined4 *)(puVar11 + -0x1c) = 0x5a0cc7;
    uVar5 = Span_SubDword08Minus00();
    *(undefined4 *)(puVar11 + -0x1c) = uVar5;
    *(undefined4 *)(puVar11 + -0x20) = 0x5a0cd2;
    uVar5 = Span_SubDword0cMinus04();
    *(undefined4 *)(puVar11 + -0x20) = uVar5;
    *(undefined4 *)(puVar11 + -0x24) = 0x5a0cdb;
    Pair_StoreTwoDwords();
    *(undefined4 *)(puVar11 + -0x1c) = 0x5a0ce4;
    Blp_CallConvertSlot();
    *(undefined4 *)(puVar11 + -4) = 0x5a0cec;
    RetOnly_237();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  *(char **)(puVar13 + -4) = s_Gx___ERROR___Unable_to_get_mip_l_0085c780;
  *(undefined4 *)(puVar13 + -8) = 0x5a0b50;
  RetOnly_232();
  goto LAB_005a0b53;
}

