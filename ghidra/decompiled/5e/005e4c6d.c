
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ChatFrame_PrintNameCacheLineThenFree(undefined4 param_1,byte *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined3 uVar6;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte bVar7;
  undefined3 uVar11;
  int iVar8;
  uint *puVar9;
  char cVar12;
  uint *puVar13;
  undefined4 *puVar14;
  char cVar16;
  byte *unaff_EBX;
  uint *puVar15;
  int unaff_EBP;
  uint *unaff_EDI;
  int unaff_retaddr;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  int iStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  undefined4 in_stack_0000006c;
  undefined4 *in_stack_00000070;
  char in_stack_00000074;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auStack_7a8 [1960];
  char cVar10;
  
  puVar1 = in_stack_00000070;
  uVar11 = (undefined3)((uint)param_1 >> 8);
  bVar7 = (byte)param_1 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2
          | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
          *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
          *param_2;
  *(int *)param_2 = *(int *)param_2 + CONCAT31(uVar11,bVar7);
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  bVar2 = ((byte)in_EAX | *unaff_EBX) + 10 | DAT_070a060a;
  uVar3 = CONCAT31(uVar11,bVar7 + *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                          *param_2 | *param_2 | *param_2 | *(byte *)CONCAT31(uVar6,bVar2));
  *(uint *)(unaff_EBX + 0x5e4185ff) = *(uint *)(unaff_EBX + 0x5e4185ff) | uVar3;
  uVar11 = (undefined3)((uint)param_2 >> 8);
  cVar12 = (char)param_2 * '\x02';
  pcVar4 = (char *)CONCAT31(uVar11,cVar12);
  iVar8 = uVar3 + 1;
  *(char *)(unaff_retaddr + -0x54ffa1be) =
       *(char *)(unaff_retaddr + -0x54ffa1be) + (char)((uint)unaff_EBX >> 8);
  *pcVar4 = *pcVar4 + (char)((uint)param_2 >> 8);
  puVar15 = (uint *)(unaff_EBX + 2);
  bVar7 = (byte)iVar8;
  cVar10 = (char)((uint)iVar8 >> 8) + (char)((uint)in_EAX >> 8);
  puVar9 = (uint *)CONCAT22((short)((uint)iVar8 >> 0x10),CONCAT11(cVar10,bVar7));
  cVar16 = (char)((uint)puVar15 >> 8);
  cVar12 = cVar12 + cVar16;
  iVar8 = CONCAT31(uVar11,cVar12);
  iStack00000060 = unaff_EBP + 1;
  pcVar4 = (char *)(iVar8 + 0x46);
  *pcVar4 = *pcVar4 + cVar12;
  cVar12 = bVar2 + (char)((uint)(unaff_EBX + 1) >> 8) + cVar10;
  pcVar4 = (char *)CONCAT31(uVar6,cVar12);
  puVar13 = (uint *)(iVar8 + -1);
  *pcVar4 = *pcVar4 + cVar12;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = (uint)(*puVar9 + (int)puVar9);
  *puVar13 = *puVar13 | (uint)pcVar4;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar15 = *puVar15 | (uint)pcVar4;
  *puVar9 = *puVar9 | (uint)puVar9;
  uVar3 = CONCAT31(uVar6,cVar12 + '\x12');
  *puVar9 = *puVar9 | (uint)puVar9;
  _DAT_09090909 = _DAT_09090909 | uVar3;
  *puVar9 = *puVar9 | (uint)puVar9;
  *puVar9 = *puVar9 | (uint)puVar9;
  *unaff_EDI = *unaff_EDI | uVar3;
  *(byte *)(unaff_EBP + 0x448e004a) = *(byte *)(unaff_EBP + 0x448e004a) | bVar7;
  (&stack0x00000080)[uVar3 * 2] = (&stack0x00000080)[uVar3 * 2] + (char)puVar13;
  unaff_EBX[0x54005e46] = unaff_EBX[0x54005e46] + cVar10;
  cVar12 = cVar12 + '\x12' + bVar7;
  *(byte *)puVar13 = *(char *)puVar13 + bVar7;
  *(char *)((int)unaff_EDI + 1) = *(char *)((int)unaff_EDI + 1) + (char)((uint)puVar13 >> 8);
  *(char *)((int)puVar9 + -0xeffa1b9) = *(char *)((int)puVar9 + -0xeffa1b9) + cVar12;
  iVar8 = CONCAT31(uVar6,cVar12) + -1;
  cVar12 = (char)puVar13 * '\x02';
  puVar14 = (undefined4 *)CONCAT31((int3)((uint)puVar13 >> 8),cVar12);
  cVar10 = (char)iVar8 + cVar10;
  pcVar4 = (char *)CONCAT31((int3)((uint)iVar8 >> 8),cVar10);
  *pcVar4 = *pcVar4 + cVar10;
  *(char *)puVar9 = (char)*puVar9 + cVar10 + -0x74;
  *(char *)((int)unaff_EDI + 3) = *(char *)((int)unaff_EDI + 3) + (char)puVar15;
  cRam5b005e48 = cRam5b005e48 + cVar16;
  *(char *)(puVar9 + 0x12) = (char)puVar9[0x12] + cVar16;
  *(char *)((int)unaff_EDI + -0x4affa1b5) = *(char *)((int)unaff_EDI + -0x4affa1b5) + cVar12 + -1;
  uStack00000068 = CONCAT31((int3)((uint)puVar15 >> 8),(char)puVar15 + cVar12 + -1);
  pcVar4 = pcVar4 + 0x6a858987;
  *(char *)((int)puVar14 + 0x26005e49) =
       *(char *)((int)puVar14 + 0x26005e49) + (char)((uint)pcVar4 >> 8);
  *(byte *)puVar9 = (char)*puVar9 + bVar7;
  cVar12 = (char)pcVar4 +
           (char)((uint)(CONCAT31((int3)((uint)puVar9 >> 8),bVar7 + cVar12 + -3) + -1) >> 8);
  pcVar4 = (char *)CONCAT31((int3)((uint)pcVar4 >> 8),cVar12);
  *pcVar4 = *pcVar4 + cVar12;
  uStack00000064 = in_stack_0000006c;
  if (in_stack_00000074 != '\0') {
    in_stack_00000058 = 0;
    in_stack_0000005c = 0;
    iVar8 = NameCache_GetOrQuery(puVar14[-1],*puVar14,&stack0x00000058,0,0,0);
    if (iVar8 != 0) {
      uVar19 = puVar1[1];
      uVar18 = *puVar1;
      uVar17 = puVar1[2];
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(auStack_7a8,0x800,uVar5,iVar8,uVar17,uVar18,uVar19);
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(puVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

