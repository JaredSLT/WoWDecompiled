
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CONCAT31_CONCAT31_CONCAT22_CONCAT11_CONCAT31_CONCAT31_CONCAT31_CONCAT31_CONCAT31(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar7;
  int in_EAX;
  int iVar3;
  uint uVar4;
  undefined3 uVar9;
  char *pcVar5;
  undefined4 uVar6;
  byte bVar10;
  byte bVar11;
  char cVar13;
  undefined3 uVar14;
  uint *puVar12;
  char cVar15;
  byte *pbVar16;
  uint *puVar17;
  undefined4 *puVar18;
  char cVar20;
  byte *unaff_EBX;
  uint *puVar19;
  int unaff_EBP;
  uint *unaff_ESI;
  uint unaff_EDI;
  uint *puVar21;
  byte in_AF;
  int in_stack_00000020;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  int iStack00000080;
  undefined4 uStack00000084;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined4 *in_stack_00000090;
  char in_stack_00000094;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 auStack_788 [1928];
  char cVar8;
  
  puVar1 = in_stack_00000090;
  iVar3 = in_EAX + 0x18191613;
  puVar21 = (uint *)(unaff_EDI ^ *unaff_ESI);
  cVar20 = (char)((uint)unaff_EBX >> 8);
  unaff_EBX[0x7d005e3e] = unaff_EBX[0x7d005e3e] + cVar20;
  uVar14 = (undefined3)((uint)param_1 >> 8);
  bVar10 = (char)param_1 + cVar20;
  *(char *)(in_EAX + 0x18191651) = *(char *)(in_EAX + 0x18191651) + (char)param_2;
  pcVar5 = (char *)((int)puVar21 * 2 + 0x5e);
  *pcVar5 = *pcVar5 + bVar10;
  pcVar5 = (char *)(CONCAT31(uVar14,bVar10) + 0x3f);
  cVar13 = (char)((uint)param_1 >> 8);
  *pcVar5 = *pcVar5 + cVar13;
  *(char *)(unaff_EBP + -0x3affa1c1) = *(char *)(unaff_EBP + -0x3affa1c1) + bVar10;
  bVar2 = 9 < ((byte)iVar3 & 0xf) | in_AF;
  bVar11 = (byte)iVar3 + bVar2 * -6 & 0xf;
  cVar7 = (char)((uint)iVar3 >> 8) - bVar2;
  bVar2 = 9 < bVar11 | bVar2;
  uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),bVar11 + bVar2 * -6) & 0xffff000f;
  cVar15 = (char)uVar4;
  cVar8 = cVar7 - bVar2;
  uVar9 = (undefined3)(CONCAT22((short)(uVar4 >> 0x10),CONCAT11(cVar8,cVar15)) >> 8);
  bVar2 = cVar15 + cVar13;
  pbVar16 = (byte *)(CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + cVar7) + -1);
  *(char *)CONCAT31(uVar9,bVar2) = *(char *)CONCAT31(uVar9,bVar2) + bVar2;
  bVar11 = bVar10 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 |
           *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 |
           *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 |
           *pbVar16;
  *(int *)pbVar16 = *(int *)pbVar16 + CONCAT31(uVar14,bVar11);
  bVar2 = (bVar2 | *unaff_EBX) + 10 | DAT_070a060a;
  uVar4 = CONCAT31(uVar14,bVar11 + *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 | *pbVar16 |
                          *pbVar16 | *pbVar16 | *pbVar16 | *(byte *)CONCAT31(uVar9,bVar2));
  *(uint *)(unaff_EBX + 0x5e4185ff) = *(uint *)(unaff_EBX + 0x5e4185ff) | uVar4;
  uVar14 = (undefined3)((uint)pbVar16 >> 8);
  cVar15 = (char)pbVar16 * '\x02';
  pcVar5 = (char *)CONCAT31(uVar14,cVar15);
  iVar3 = uVar4 + 1;
  *(char *)(in_stack_00000020 + -0x54ffa1be) = *(char *)(in_stack_00000020 + -0x54ffa1be) + cVar20;
  *pcVar5 = *pcVar5 + (char)((uint)pbVar16 >> 8);
  puVar19 = (uint *)(unaff_EBX + 2);
  bVar11 = (byte)iVar3;
  cVar8 = (char)((uint)iVar3 >> 8) + cVar8;
  puVar12 = (uint *)CONCAT22((short)((uint)iVar3 >> 0x10),CONCAT11(cVar8,bVar11));
  cVar7 = (char)((uint)puVar19 >> 8);
  cVar15 = cVar15 + cVar7;
  iVar3 = CONCAT31(uVar14,cVar15);
  iStack00000080 = unaff_EBP + 1;
  pcVar5 = (char *)(iVar3 + 0x46);
  *pcVar5 = *pcVar5 + cVar15;
  cVar15 = bVar2 + (char)((uint)(unaff_EBX + 1) >> 8) + cVar8;
  pcVar5 = (char *)CONCAT31(uVar9,cVar15);
  puVar17 = (uint *)(iVar3 + -1);
  *pcVar5 = *pcVar5 + cVar15;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = (uint)(*puVar12 + (int)puVar12);
  *puVar17 = *puVar17 | (uint)pcVar5;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar19 = *puVar19 | (uint)pcVar5;
  *puVar12 = *puVar12 | (uint)puVar12;
  uVar4 = CONCAT31(uVar9,cVar15 + '\x12');
  *puVar12 = *puVar12 | (uint)puVar12;
  _DAT_09090909 = _DAT_09090909 | uVar4;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar12 = *puVar12 | (uint)puVar12;
  *puVar21 = *puVar21 | uVar4;
  *(byte *)(unaff_EBP + 0x448e004a) = *(byte *)(unaff_EBP + 0x448e004a) | bVar11;
  (&stack0x000000a0)[uVar4 * 2] = (&stack0x000000a0)[uVar4 * 2] + (char)puVar17;
  unaff_EBX[0x54005e46] = unaff_EBX[0x54005e46] + cVar8;
  cVar15 = cVar15 + '\x12' + bVar11;
  *(byte *)puVar17 = *(char *)puVar17 + bVar11;
  *(char *)((int)puVar21 + 1) = *(char *)((int)puVar21 + 1) + (char)((uint)puVar17 >> 8);
  *(char *)((int)puVar12 + -0xeffa1b9) = *(char *)((int)puVar12 + -0xeffa1b9) + cVar15;
  iVar3 = CONCAT31(uVar9,cVar15) + -1;
  cVar15 = (char)puVar17 * '\x02';
  puVar18 = (undefined4 *)CONCAT31((int3)((uint)puVar17 >> 8),cVar15);
  cVar8 = (char)iVar3 + cVar8;
  pcVar5 = (char *)CONCAT31((int3)((uint)iVar3 >> 8),cVar8);
  *pcVar5 = *pcVar5 + cVar8;
  *(char *)puVar12 = (char)*puVar12 + cVar8 + -0x74;
  *(char *)((int)puVar21 + 3) = *(char *)((int)puVar21 + 3) + (char)puVar19;
  cRam5b005e48 = cRam5b005e48 + cVar7;
  *(char *)(puVar12 + 0x12) = (char)puVar12[0x12] + cVar7;
  *(char *)((int)puVar21 + -0x4affa1b5) = *(char *)((int)puVar21 + -0x4affa1b5) + cVar15 + -1;
  uStack00000088 = CONCAT31((int3)((uint)puVar19 >> 8),(char)puVar19 + cVar15 + -1);
  pcVar5 = pcVar5 + 0x6a858987;
  *(char *)((int)puVar18 + 0x26005e49) =
       *(char *)((int)puVar18 + 0x26005e49) + (char)((uint)pcVar5 >> 8);
  *(byte *)puVar12 = (char)*puVar12 + bVar11;
  cVar15 = (char)pcVar5 +
           (char)((uint)(CONCAT31((int3)((uint)puVar12 >> 8),bVar11 + cVar15 + -3) + -1) >> 8);
  pcVar5 = (char *)CONCAT31((int3)((uint)pcVar5 >> 8),cVar15);
  *pcVar5 = *pcVar5 + cVar15;
  uStack00000084 = in_stack_0000008c;
  if (in_stack_00000094 != '\0') {
    in_stack_00000078 = 0;
    in_stack_0000007c = 0;
    iVar3 = NameCache_GetOrQuery(puVar18[-1],*puVar18,&stack0x00000078,0,0,0);
    if (iVar3 != 0) {
      uVar24 = puVar1[1];
      uVar23 = *puVar1;
      uVar22 = puVar1[2];
      uVar6 = FrameScript_GetText(0);
      SStr_PrintfVaStack(auStack_788,0x800,uVar6,iVar3,uVar22,uVar23,uVar24);
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(puVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

