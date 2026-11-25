
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */

void __fastcall switchD_007da089::switchdataD_007da134(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 in_EAX;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_EBX;
  uint uVar10;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  byte in_CF;
  int aiStack_28 [6];
  int iStack_10;
  uint uStack_a;
  byte bStack_5;
  undefined4 uStack_4;
  
  uVar4 = (uint)in_CF;
  iVar1 = *(int *)((int)param_1 + 0x100007d);
  piVar6 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),DAT_a0c8007d + *param_2);
  *piVar6 = *piVar6 + (int)piVar6;
  piVar6[-0x1bdbdbdc] = (int)(param_2 + piVar6[-0x1bdbdbdc]);
  *(undefined4 *)((int)&uStack_4 + uVar4 + iVar1) = unaff_EBP;
  *(undefined4 *)((int)aiStack_28 + uVar4 + iVar1 + 8) = unaff_EBX;
  *(undefined4 *)((int)aiStack_28 + uVar4 + iVar1 + 4) = unaff_ESI;
  iVar8 = param_1[2];
  iVar9 = param_1[3];
  *(undefined4 *)((int)aiStack_28 + uVar4 + iVar1) = unaff_EDI;
  *(int *)((int)aiStack_28 + uVar4 + iVar1 + 0xc) = iVar8;
  if (iVar8 < 0) {
    iVar9 = iVar9 - (*param_1 + -1) * iVar8;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(&stack0x0000000c + uVar4 + iVar1);
  pbVar7 = (byte *)((iVar3 >> 3) + iVar9 + iVar8 * *(int *)(&stack0x00000010 + uVar4 + iVar1));
  uVar10 = 0;
  *(byte **)((int)aiStack_28 + uVar4 + iVar1 + 0x14) = pbVar7;
  *(undefined4 *)((int)&uStack_a + uVar4 + iVar1) = 0;
  (&stack0x00000013)[uVar4 + iVar1] = 0;
  if (0 < iVar2) {
    bVar5 = (byte)iVar3 & 7;
    (&stack0x0000000f)[uVar4 + iVar1] = bVar5;
    (&bStack_5)[uVar4 + iVar1] = 8 - bVar5;
    *(int *)((int)aiStack_28 + uVar4 + iVar1 + 0x10) = iVar2;
    do {
      iVar8 = *(int *)(&stack0x00000004 + uVar4 + iVar1);
      *(int *)((int)&iStack_10 + uVar4 + iVar1) = iVar8;
      if (7 < iVar8) {
        iVar9 = iVar8 + -8;
        do {
          iVar8 = iVar9;
          if ((byte)(&stack0x00000013)[uVar4 + iVar1] < 8) {
            uVar10 = uVar10 | CONCAT22((short)((uint)*(undefined4 *)
                                                      (&stack0x00000013 + uVar4 + iVar1) >> 0x10),
                                       (ushort)*param_2) <<
                              (8U - (char)*(undefined4 *)(&stack0x00000013 + uVar4 + iVar1) & 0x1f);
            param_2 = param_2 + 1;
            *(uint *)((int)&uStack_a + uVar4 + iVar1) = uVar10;
            (&stack0x00000013)[uVar4 + iVar1] = (&stack0x00000013)[uVar4 + iVar1] + '\b';
          }
          bVar5 = (byte)(uVar10 >> 8);
          if ((&stack0x0000000f)[uVar4 + iVar1] == 0) {
            *pbVar7 = *pbVar7 | bVar5;
          }
          else {
            uVar10 = *(uint *)((int)&uStack_a + uVar4 + iVar1);
            *pbVar7 = *pbVar7 | bVar5 >> ((&stack0x0000000f)[uVar4 + iVar1] & 0x1f);
            pbVar7[1] = pbVar7[1] | bVar5 << ((&bStack_5)[uVar4 + iVar1] & 0x1f);
          }
          uVar10 = (uVar10 & 0xff) << 8;
          pbVar7 = pbVar7 + 1;
          (&stack0x00000013)[uVar4 + iVar1] = (&stack0x00000013)[uVar4 + iVar1] + -8;
          *(uint *)((int)&uStack_a + uVar4 + iVar1) = uVar10;
          iVar9 = iVar8 + -8;
        } while (-1 < iVar8 + -8);
        *(int *)((int)&iStack_10 + uVar4 + iVar1) = iVar8;
      }
      if (0 < iVar8) {
        if ((int)(uint)(byte)(&stack0x00000013)[uVar4 + iVar1] < iVar8) {
          uVar10 = uVar10 | (uint)*param_2 << (8 - (&stack0x00000013)[uVar4 + iVar1] & 0x1f);
          param_2 = param_2 + 1;
          *(uint *)((int)&uStack_a + uVar4 + iVar1) = uVar10;
          (&stack0x00000013)[uVar4 + iVar1] = (&stack0x00000013)[uVar4 + iVar1] + '\b';
        }
        iVar9 = *(int *)((int)&iStack_10 + uVar4 + iVar1);
        bVar5 = ~(byte)(0xff >> ((byte)iVar8 & 0x1f)) & (byte)(uVar10 >> 8);
        *pbVar7 = *pbVar7 | bVar5 >> ((&stack0x0000000f)[uVar4 + iVar1] & 0x1f);
        if ((int)(uint)(&bStack_5)[uVar4 + iVar1] < iVar9) {
          pbVar7[1] = pbVar7[1] | bVar5 << ((&bStack_5)[uVar4 + iVar1] & 0x1f);
        }
        uVar10 = *(int *)((int)&uStack_a + uVar4 + iVar1) << ((byte)iVar9 & 0x1f);
        (&stack0x00000013)[uVar4 + iVar1] =
             (&stack0x00000013)[uVar4 + iVar1] - *(char *)((int)&iStack_10 + uVar4 + iVar1);
        *(uint *)((int)&uStack_a + uVar4 + iVar1) = uVar10;
      }
      if ((&stack0x00000008)[uVar4 + iVar1] != '\0') {
        uVar10 = 0;
        (&stack0x00000013)[uVar4 + iVar1] = 0;
        *(undefined4 *)((int)&uStack_a + uVar4 + iVar1) = 0;
      }
      pbVar7 = (byte *)(*(int *)((int)aiStack_28 + uVar4 + iVar1 + 0x14) +
                       *(int *)((int)aiStack_28 + uVar4 + iVar1 + 0xc));
      iVar8 = *(int *)((int)aiStack_28 + uVar4 + iVar1 + 0x10) + -1;
      *(byte **)((int)aiStack_28 + uVar4 + iVar1 + 0x14) = pbVar7;
      *(int *)((int)aiStack_28 + uVar4 + iVar1 + 0x10) = iVar8;
    } while (iVar8 != 0);
  }
  return;
}

