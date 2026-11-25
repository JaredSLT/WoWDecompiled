
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ChatFrame_PrintNameCacheLineThenDelete(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  byte bVar3;
  char cVar9;
  int in_EAX;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined3 uVar11;
  char *pcVar7;
  undefined4 uVar8;
  byte bVar12;
  byte bVar13;
  char cVar15;
  undefined3 uVar16;
  uint *puVar14;
  char cVar17;
  byte *pbVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint unaff_EBX;
  byte *pbVar21;
  uint *puVar22;
  int unaff_EBP;
  uint *unaff_ESI;
  char *unaff_EDI;
  uint *puVar24;
  byte in_AF;
  int in_stack_00000028;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  int iStack00000088;
  undefined4 uStack0000008c;
  undefined4 uStack00000090;
  undefined4 in_stack_00000094;
  undefined4 *in_stack_00000098;
  char in_stack_0000009c;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined1 auStack_780 [1920];
  char cVar10;
  char cVar23;
  
  puVar1 = in_stack_00000098;
  iVar4 = in_EAX + 0x3f82f2f8;
  cVar10 = (char)(unaff_EBX >> 8);
  cVar23 = cVar10 + *(char *)((int)unaff_ESI + unaff_EBX * 2) + (unaff_EBX < *unaff_ESI);
  pbVar21 = (byte *)CONCAT22((short)(unaff_EBX >> 0x10),CONCAT11(cVar23,(char)unaff_EBX));
  *unaff_EDI = *unaff_EDI + cVar23;
  cVar15 = (char)((uint)param_1 >> 8);
  cVar2 = (char)iVar4 + cVar15;
  pcVar7 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),
                                            CONCAT11((char)((uint)iVar4 >> 8) + cVar15,(char)iVar4))
                                  >> 8),cVar2);
  iVar4 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + cVar10) + -1;
  *pcVar7 = *pcVar7 + cVar2;
  pcVar5 = pcVar7 + 0x18191613;
  puVar24 = (uint *)((uint)unaff_EDI ^ *param_3);
  pbVar21[0x7d005e3e] = pbVar21[0x7d005e3e] + cVar23;
  uVar16 = (undefined3)((uint)param_1 >> 8);
  bVar12 = (char)param_1 + cVar23;
  cVar17 = (char)iVar4;
  pcVar7[0x18191651] = pcVar7[0x18191651] + cVar17;
  pcVar7 = (char *)((int)puVar24 * 2 + 0x5e);
  *pcVar7 = *pcVar7 + bVar12;
  pcVar7 = (char *)(CONCAT31(uVar16,bVar12) + 0x3f);
  *pcVar7 = *pcVar7 + cVar15;
  *(char *)(unaff_EBP + -0x3affa1c1) = *(char *)(unaff_EBP + -0x3affa1c1) + bVar12;
  bVar3 = 9 < ((byte)pcVar5 & 0xf) | in_AF;
  bVar13 = (byte)pcVar5 + bVar3 * -6 & 0xf;
  cVar9 = (char)((uint)pcVar5 >> 8) - bVar3;
  bVar3 = 9 < bVar13 | bVar3;
  uVar6 = CONCAT31((int3)((uint)pcVar5 >> 8),bVar13 + bVar3 * -6) & 0xffff000f;
  cVar2 = (char)uVar6;
  cVar10 = cVar9 - bVar3;
  uVar11 = (undefined3)(CONCAT22((short)(uVar6 >> 0x10),CONCAT11(cVar10,cVar2)) >> 8);
  bVar3 = cVar2 + cVar15;
  pbVar18 = (byte *)(CONCAT31((int3)((uint)iVar4 >> 8),cVar17 + cVar9) + -1);
  *(char *)CONCAT31(uVar11,bVar3) = *(char *)CONCAT31(uVar11,bVar3) + bVar3;
  bVar13 = bVar12 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 |
           *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 |
           *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 |
           *pbVar18;
  *(int *)pbVar18 = *(int *)pbVar18 + CONCAT31(uVar16,bVar13);
  bVar3 = (bVar3 | *pbVar21) + 10 | DAT_070a060a;
  uVar6 = CONCAT31(uVar16,bVar13 + *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 | *pbVar18 |
                          *pbVar18 | *pbVar18 | *pbVar18 | *(byte *)CONCAT31(uVar11,bVar3));
  *(uint *)(pbVar21 + 0x5e4185ff) = *(uint *)(pbVar21 + 0x5e4185ff) | uVar6;
  uVar16 = (undefined3)((uint)pbVar18 >> 8);
  cVar2 = (char)pbVar18 * '\x02';
  pcVar7 = (char *)CONCAT31(uVar16,cVar2);
  iVar4 = uVar6 + 1;
  *(char *)(in_stack_00000028 + -0x54ffa1be) = *(char *)(in_stack_00000028 + -0x54ffa1be) + cVar23;
  *pcVar7 = *pcVar7 + (char)((uint)pbVar18 >> 8);
  puVar22 = (uint *)(pbVar21 + 2);
  bVar13 = (byte)iVar4;
  cVar10 = (char)((uint)iVar4 >> 8) + cVar10;
  puVar14 = (uint *)CONCAT22((short)((uint)iVar4 >> 0x10),CONCAT11(cVar10,bVar13));
  cVar9 = (char)((uint)puVar22 >> 8);
  cVar2 = cVar2 + cVar9;
  iVar4 = CONCAT31(uVar16,cVar2);
  iStack00000088 = unaff_EBP + 1;
  pcVar7 = (char *)(iVar4 + 0x46);
  *pcVar7 = *pcVar7 + cVar2;
  cVar2 = bVar3 + (char)((uint)(pbVar21 + 1) >> 8) + cVar10;
  pcVar7 = (char *)CONCAT31(uVar11,cVar2);
  puVar19 = (uint *)(iVar4 + -1);
  *pcVar7 = *pcVar7 + cVar2;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = (uint)(*puVar14 + (int)puVar14);
  *puVar19 = *puVar19 | (uint)pcVar7;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar22 = *puVar22 | (uint)pcVar7;
  *puVar14 = *puVar14 | (uint)puVar14;
  uVar6 = CONCAT31(uVar11,cVar2 + '\x12');
  *puVar14 = *puVar14 | (uint)puVar14;
  _DAT_09090909 = _DAT_09090909 | uVar6;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar14 = *puVar14 | (uint)puVar14;
  *puVar24 = *puVar24 | uVar6;
  *(byte *)(unaff_EBP + 0x448e004a) = *(byte *)(unaff_EBP + 0x448e004a) | bVar13;
  (&stack0x000000a8)[uVar6 * 2] = (&stack0x000000a8)[uVar6 * 2] + (char)puVar19;
  pbVar21[0x54005e46] = pbVar21[0x54005e46] + cVar10;
  cVar2 = cVar2 + '\x12' + bVar13;
  *(byte *)puVar19 = *(char *)puVar19 + bVar13;
  *(char *)((int)puVar24 + 1) = *(char *)((int)puVar24 + 1) + (char)((uint)puVar19 >> 8);
  *(char *)((int)puVar14 + -0xeffa1b9) = *(char *)((int)puVar14 + -0xeffa1b9) + cVar2;
  iVar4 = CONCAT31(uVar11,cVar2) + -1;
  cVar2 = (char)puVar19 * '\x02';
  puVar20 = (undefined4 *)CONCAT31((int3)((uint)puVar19 >> 8),cVar2);
  cVar10 = (char)iVar4 + cVar10;
  pcVar7 = (char *)CONCAT31((int3)((uint)iVar4 >> 8),cVar10);
  *pcVar7 = *pcVar7 + cVar10;
  *(char *)puVar14 = (char)*puVar14 + cVar10 + -0x74;
  *(char *)((int)puVar24 + 3) = *(char *)((int)puVar24 + 3) + (char)puVar22;
  cRam5b005e48 = cRam5b005e48 + cVar9;
  *(char *)(puVar14 + 0x12) = (char)puVar14[0x12] + cVar9;
  *(char *)((int)puVar24 + -0x4affa1b5) = *(char *)((int)puVar24 + -0x4affa1b5) + cVar2 + -1;
  uStack00000090 = CONCAT31((int3)((uint)puVar22 >> 8),(char)puVar22 + cVar2 + -1);
  pcVar7 = pcVar7 + 0x6a858987;
  *(char *)((int)puVar20 + 0x26005e49) =
       *(char *)((int)puVar20 + 0x26005e49) + (char)((uint)pcVar7 >> 8);
  *(byte *)puVar14 = (char)*puVar14 + bVar13;
  cVar2 = (char)pcVar7 +
          (char)((uint)(CONCAT31((int3)((uint)puVar14 >> 8),bVar13 + cVar2 + -3) + -1) >> 8);
  pcVar7 = (char *)CONCAT31((int3)((uint)pcVar7 >> 8),cVar2);
  *pcVar7 = *pcVar7 + cVar2;
  uStack0000008c = in_stack_00000094;
  if (in_stack_0000009c != '\0') {
    in_stack_00000080 = 0;
    in_stack_00000084 = 0;
    iVar4 = NameCache_GetOrQuery(puVar20[-1],*puVar20,&stack0x00000080,0,0,0);
    if (iVar4 != 0) {
      uVar27 = puVar1[1];
      uVar26 = *puVar1;
      uVar25 = puVar1[2];
      uVar8 = FrameScript_GetText(0);
      SStr_PrintfVaStack(auStack_780,0x800,uVar8,iVar4,uVar25,uVar26,uVar27);
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    SMem3_FreeLockedAlways1(puVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

