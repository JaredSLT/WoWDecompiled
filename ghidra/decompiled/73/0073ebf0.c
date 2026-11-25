
void Bz2_HuffmanHeapCodeLengths(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *extraout_EDX;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int in_stack_00001440;
  int in_stack_00001444;
  
  Crt_chkstk_Probe();
  if (0 < in_stack_00001440) {
    piVar6 = extraout_EDX;
    iVar9 = in_stack_00001440;
    do {
      iVar3 = *piVar6;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      *(int *)(&stack0x00000420 + -(int)extraout_EDX + (int)piVar6) = iVar3 << 8;
      piVar6 = piVar6 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  do {
    iVar9 = 0;
    param_3 = 0;
    iVar14 = 1;
    iVar3 = in_stack_00001440;
    if (0 < in_stack_00001440) {
      puVar12 = (undefined4 *)&stack0x00000c30;
      for (iVar7 = in_stack_00001440; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = 0xffffffff;
        puVar12 = puVar12 + 1;
      }
      do {
        iVar9 = iVar9 + 1;
        (&param_3)[iVar9] = iVar14;
        iVar8 = *(int *)(&stack0x0000041c + iVar14 * 4);
        iVar11 = (&param_3)[iVar9 >> 1];
        iVar7 = *(int *)(&stack0x0000041c + iVar11 * 4);
        iVar4 = iVar9;
        iVar5 = iVar9 >> 1;
        while (iVar8 < iVar7) {
          (&param_3)[iVar4] = iVar11;
          iVar11 = (&param_3)[iVar5 >> 1];
          iVar4 = iVar5;
          iVar5 = iVar5 >> 1;
          iVar7 = *(int *)(&stack0x0000041c + iVar11 * 4);
        }
        (&param_3)[iVar4] = iVar14;
        iVar14 = iVar14 + 1;
      } while (iVar14 <= in_stack_00001440);
      iVar14 = param_4;
      if (0x103 < iVar9) {
        BZ2_bz__AssertH__fail();
        iVar14 = param_4;
      }
      while (param_4 = iVar14, 1 < iVar9) {
        iVar7 = (&param_3)[iVar9];
        param_4 = iVar7;
        iVar11 = iVar9 + -1;
        iVar8 = 1;
        while (iVar4 = iVar8 * 2, iVar4 <= iVar11) {
          if ((iVar4 < iVar11) &&
             (*(int *)(&stack0x0000041c + (&param_4)[iVar8 * 2] * 4) <
              *(int *)(&stack0x0000041c + (&param_3)[iVar8 * 2] * 4))) {
            iVar4 = iVar4 + 1;
          }
          if (*(int *)(&stack0x0000041c + iVar7 * 4) <
              *(int *)(&stack0x0000041c + (&param_3)[iVar4] * 4)) break;
          (&param_3)[iVar8] = (&param_3)[iVar4];
          iVar8 = iVar4;
        }
        (&param_3)[iVar8] = iVar7;
        iVar8 = param_4;
        iVar7 = (&param_3)[iVar11];
        param_4 = iVar7;
        iVar4 = 1;
        while (iVar5 = iVar4 * 2, iVar5 <= iVar9 + -2) {
          if ((iVar5 < iVar9 + -2) &&
             (*(int *)(&stack0x0000041c + (&param_4)[iVar4 * 2] * 4) <
              *(int *)(&stack0x0000041c + (&param_3)[iVar4 * 2] * 4))) {
            iVar5 = iVar5 + 1;
          }
          if (*(int *)(&stack0x0000041c + iVar7 * 4) <
              *(int *)(&stack0x0000041c + (&param_3)[iVar5] * 4)) break;
          (&param_3)[iVar4] = (&param_3)[iVar5];
          iVar4 = iVar5;
        }
        (&param_3)[iVar4] = iVar7;
        uVar1 = *(uint *)(&stack0x0000041c + iVar8 * 4);
        iVar3 = iVar3 + 1;
        *(int *)(&stack0x00000c2c + iVar8 * 4) = iVar3;
        *(int *)(&stack0x00000c2c + iVar14 * 4) = iVar3;
        uVar10 = uVar1 & 0xff;
        uVar13 = *(uint *)(&stack0x0000041c + iVar14 * 4) & 0xff;
        if (uVar10 < uVar13) {
          uVar10 = uVar13;
        }
        *(uint *)(&stack0x0000041c + iVar3 * 4) =
             (*(uint *)(&stack0x0000041c + iVar14 * 4) & 0xffffff00) + (uVar1 & 0xffffff00) |
             uVar10 + 1;
        iVar14 = *(int *)(&stack0x0000041c + iVar3 * 4);
        (&param_3)[iVar11] = iVar3;
        iVar7 = (&param_3)[iVar11 >> 1];
        iVar9 = *(int *)(&stack0x0000041c + iVar7 * 4);
        *(undefined4 *)(&stack0x00000c2c + iVar3 * 4) = 0xffffffff;
        iVar8 = iVar11;
        iVar4 = iVar11 >> 1;
        while (iVar14 < iVar9) {
          (&param_3)[iVar8] = iVar7;
          iVar7 = (&param_3)[iVar4 >> 1];
          iVar8 = iVar4;
          iVar4 = iVar4 >> 1;
          iVar9 = *(int *)(&stack0x0000041c + iVar7 * 4);
        }
        (&param_3)[iVar8] = iVar3;
        iVar9 = iVar11;
        iVar14 = param_4;
      }
    }
    if (0x203 < iVar3) {
      BZ2_bz__AssertH__fail();
    }
    iVar9 = 1;
    bVar2 = false;
    if (in_stack_00001440 < 1) {
      return;
    }
    do {
      iVar3 = *(int *)(&stack0x00000c2c + iVar9 * 4);
      iVar14 = 0;
      if (-1 < iVar3) {
        iVar14 = 0;
        do {
          iVar3 = *(int *)(&stack0x00000c2c + iVar3 * 4);
          iVar14 = iVar14 + 1;
        } while (-1 < iVar3);
      }
      *(char *)(extraout_ECX + -1 + iVar9) = (char)iVar14;
      if (in_stack_00001444 < iVar14) {
        bVar2 = true;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= in_stack_00001440);
    if (!bVar2) {
      return;
    }
    iVar9 = 1;
    if (1 < in_stack_00001440) {
      do {
        *(int *)(&stack0x0000041c + iVar9 * 4) =
             ((*(int *)(&stack0x0000041c + iVar9 * 4) >> 8) / 2 + 1) * 0x100;
        iVar9 = iVar9 + 1;
      } while (iVar9 < in_stack_00001440);
    }
  } while( true );
}

