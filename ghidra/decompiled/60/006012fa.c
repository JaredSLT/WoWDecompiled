
/* WARNING: Instruction at (ram,0x00601350) overlaps instruction at (ram,0x0060134c)
    */

undefined4 __fastcall DispatchEsi2feThrough303ThenFd9e0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  byte bVar8;
  byte *in_EAX;
  undefined2 uVar13;
  byte *pbVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  char *pcVar7;
  undefined2 uVar14;
  undefined2 *puVar15;
  byte bVar16;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined2 in_SS;
  bool bVar18;
  bool bVar19;
  char in_SF;
  char in_OF;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  byte bVar17;
  
  bVar10 = (byte)((uint)param_1 >> 8);
  if (in_OF == in_SF) {
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                         CONCAT11((char)((uint)unaff_EBX >> 8) + bVar10,(char)unaff_EBX));
  }
  bVar17 = (byte)((uint)unaff_EBX >> 8);
  bVar16 = bVar17 + bVar10;
  bVar9 = (byte)((uint)in_EAX >> 8);
  bVar11 = bVar9 + *in_EAX;
  uVar13 = (undefined2)((uint)in_EAX >> 0x10);
  uVar2 = SUB41(in_EAX,0);
  bVar8 = bVar11 + CARRY1(bVar17,bVar10);
  puVar4 = (uint *)CONCAT22(uVar13,CONCAT11(bVar8,uVar2));
  uVar1 = (uint)(CARRY1(bVar9,*in_EAX) || CARRY1(bVar11,CARRY1(bVar17,bVar10)));
  bVar18 = CARRY4(*puVar4,(uint)&stack0xffffffe0) ||
           CARRY4((uint)(&stack0xffffffe0 + *puVar4),uVar1);
  *puVar4 = (uint)(&stack0xffffffe0 + *puVar4 + uVar1);
  uVar14 = SUB42(param_2,0);
  out(uVar14,puVar4);
  bVar10 = bVar8 + (char)*puVar4;
  bVar19 = CARRY1(bVar8,(byte)*puVar4) || CARRY1(bVar10,bVar18);
  bVar10 = bVar10 + bVar18;
  pbVar3 = (byte *)CONCAT22(uVar13,CONCAT11(bVar10,uVar2));
  bVar11 = bVar10 + *pbVar3;
  bVar8 = bVar11 + bVar19;
  DAT_ef006012 = *(undefined1 *)
                  (CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar16,(char)unaff_EBX)) +
                  (CONCAT11(bVar8,uVar2) & 0xff));
  puVar4 = (uint *)CONCAT31((int3)(CONCAT22(uVar13,CONCAT11(bVar8,uVar2)) >> 8),DAT_ef006012);
  uVar1 = (uint)(CARRY1(bVar10,*pbVar3) || CARRY1(bVar11,bVar19));
  bVar18 = CARRY4(*puVar4,(uint)&stack0xffffffe0) ||
           CARRY4((uint)(&stack0xffffffe0 + *puVar4),uVar1);
  *puVar4 = (uint)(&stack0xffffffe0 + *puVar4 + uVar1);
  out(uVar14,puVar4);
  bVar10 = bVar8 + (char)*puVar4;
  bVar11 = bVar10 + bVar18;
  puVar5 = (uint *)CONCAT22(uVar13,CONCAT11(bVar11,DAT_ef006012));
  uVar1 = (uint)(!CARRY1(bVar8,(byte)*puVar4) && !CARRY1(bVar10,bVar18));
  bVar18 = CARRY4(*puVar5,(uint)&stack0xffffffe0) ||
           CARRY4((uint)(&stack0xffffffe0 + *puVar5),uVar1);
  *puVar5 = (uint)(&stack0xffffffe0 + *puVar5 + uVar1);
  out(uVar14,puVar5);
  bVar10 = bVar11 + (char)*puVar5;
  bVar19 = CARRY1(bVar11,(byte)*puVar5) || CARRY1(bVar10,bVar18);
  bVar10 = bVar10 + bVar18;
  pbVar3 = (byte *)CONCAT22(uVar13,CONCAT11(bVar10,DAT_ef006012));
  out(uVar14,pbVar3);
  bVar11 = bVar10 + *pbVar3 + bVar19;
  pbVar6 = (byte *)CONCAT22(uVar13,CONCAT11(bVar11,DAT_ef006012));
  puVar15 = (undefined2 *)
            ((int)param_2 +
            (uint)(CARRY1(bVar10,*pbVar3) || CARRY1(bVar10 + *pbVar3,bVar19)) + *param_2);
  *(char *)(puVar15 + 9) = *(char *)(puVar15 + 9) + '\x11';
  bVar10 = bVar11 + *pbVar6;
  bVar18 = CARRY1(bVar11,*pbVar6) || CARRY1(bVar10,0x9f < bVar16);
  bVar10 = bVar10 + (0x9f < bVar16);
  pbVar3 = (byte *)CONCAT22(uVar13,CONCAT11(bVar10,DAT_ef006012));
  bVar11 = bVar10 + *pbVar3;
  bVar19 = CARRY1(bVar10,*pbVar3) || CARRY1(bVar11,bVar18);
  bVar11 = bVar11 + bVar18;
  pbVar3 = (byte *)CONCAT22(uVar13,CONCAT11(bVar11,DAT_ef006012));
  uVar14 = SUB42(puVar15,0);
  out(uVar14,pbVar3);
  cVar12 = bVar11 + *pbVar3 + bVar19;
  pcVar7 = (char *)CONCAT22(uVar13,CONCAT11(cVar12,DAT_ef006012));
  if ((CARRY1(bVar11,*pbVar3) || CARRY1(bVar11 + *pbVar3,bVar19)) || cVar12 == '\0') {
    out(uVar14,pcVar7);
  }
  bVar11 = cVar12 + *pcVar7 + (0x9f < (byte)(bVar16 + 0x60));
  pbVar3 = (byte *)CONCAT22(uVar13,CONCAT11(bVar11,DAT_ef006012));
  *puVar15 = in_SS;
  bVar18 = 0x9f < (byte)(bVar16 - 0x40);
  bVar10 = bVar11 + *pbVar3;
  cVar12 = bVar10 + bVar18;
  out(uVar14,CONCAT22(uVar13,CONCAT11(cVar12 + *(char *)CONCAT22(uVar13,CONCAT11(cVar12,DAT_ef006012
                                                                                )) +
                                      (CARRY1(bVar11,*pbVar3) || CARRY1(bVar10,bVar18)),DAT_ef006012
                                     )));
  switch(unaff_ESI) {
  case 0x2fe:
    MoveBasis_Copy10OrientByFlags_6_2(unaff_EBP);
    break;
  case 0x2ff:
    MoveBasis_Copy10OrientByFlags_7_2(unaff_EBP);
    break;
  case 0x300:
    MoveBasis_Copy10OrientByFlags_9_2(unaff_EBP);
    break;
  case 0x301:
    MoveBasis_Copy10OrientByFlags_8_2(unaff_EBP);
    break;
  case 0x302:
    MoveBasis_Copy10OrientByFlags_10_2(unaff_EBP);
    break;
  case 0x303:
    MoveBasis_Copy10OrientByFlags_5_2(unaff_EBP);
    break;
  default:
    return 0;
  }
  Unit_C_ReactAnimToOpcodeId(unaff_ESI);
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  return 1;
}

