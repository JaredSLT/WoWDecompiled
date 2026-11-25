
int * __fastcall Spell_Step(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined3 uVar6;
  uint uVar4;
  int *piVar5;
  byte bVar7;
  byte bVar8;
  int *piVar10;
  undefined2 uVar11;
  byte bVar12;
  char cVar13;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  undefined1 *unaff_ESI;
  int iVar15;
  int unaff_EDI;
  char in_CF;
  char *pcVar3;
  int *piVar9;
  byte bVar14;
  
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  bVar7 = (byte)param_1;
  bVar14 = (byte)((uint)unaff_EBX >> 8);
  bVar12 = (byte)unaff_EBX;
  cVar13 = bVar14 + bVar7;
  iVar15 = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar13,bVar12));
  bVar8 = bVar7 + bVar12;
  piVar9 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar8);
  cVar2 = ((((char)in_EAX - in_CF) - CARRY1(bVar14,bVar7)) + -0x4a) - CARRY1(bVar7,bVar12);
  pcVar3 = (char *)CONCAT31(uVar6,cVar2);
  *pcVar3 = *pcVar3 + cVar2;
  *piVar9 = (int)(pcVar3 + *piVar9);
  cVar2 = cVar2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2
          + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*piVar9 +
          (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2 +
          (char)*param_2 + (char)*param_2 + (char)*param_2 + (char)*param_2;
  *param_2 = *param_2 + CONCAT31(uVar6,cVar2);
  cVar2 = cVar2 + (char)*param_2 + (char)*param_2;
  *(int *)(iVar15 + 0x6e211fff) = *(int *)(iVar15 + 0x6e211fff) + (int)piVar9;
  *(char *)(unaff_EDI + 0x3d006e1d) = *(char *)(unaff_EDI + 0x3d006e1d) + (char)((uint)param_2 >> 8)
  ;
  pbVar1 = unaff_ESI + 1;
  uVar11 = SUB42(param_2,0);
  out(*unaff_ESI,uVar11);
  unaff_ESI[iVar15 + 0x6f] = unaff_ESI[iVar15 + 0x6f] + (char)param_2;
  bVar7 = (byte)((uint)param_1 >> 8);
  *pbVar1 = *pbVar1 & bVar7;
  out(*pbVar1,uVar11);
  *(char *)(unaff_EDI + 0x1e) = *(char *)(unaff_EDI + 0x1e) + cVar13;
  out(unaff_ESI[2],uVar11);
  *(char *)(unaff_EBP + 0x62006e1f) = *(char *)(unaff_EBP + 0x62006e1f) + bVar7;
  out(unaff_ESI[3],uVar11);
  piVar10 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar7 + bVar8,bVar8));
  out(unaff_ESI[4],uVar11);
  pcVar3 = (char *)(CONCAT31(uVar6,cVar2) + 0x10006e21);
  *pcVar3 = *pcVar3 + (char)param_2;
  out(unaff_ESI[5],uVar11);
  *(uint *)(unaff_ESI + 6) = *(uint *)(unaff_ESI + 6) & unaff_EBP;
  (&stack0x00000004)[(int)piVar10] = (&stack0x00000004)[(int)piVar10] + bVar8;
  uVar4 = CONCAT31(uVar6,cVar2 + bVar12 + bVar7) | 0xc;
  *piVar10 = *piVar10 + uVar4;
  *(int *)(&stack0x00000004 + (int)piVar10) =
       *(int *)(&stack0x00000004 + (int)piVar10) + (int)piVar10;
  cVar2 = *(char *)CONCAT31((int3)((uint)iVar15 >> 8),bVar12 + bVar7);
  (&stack0x00000008)[(int)piVar10] = (&stack0x00000008)[(int)piVar10] | bVar8;
  iVar15 = 0;
  piVar9 = DAT_00c0db90;
  if (0 < DAT_00c0db94) {
    do {
      if ((iVar15 < 0) || (piVar5 = piVar9, DAT_00c0db94 <= iVar15)) {
        piVar5 = (int *)0x0;
      }
      if ((*piVar5 == CONCAT31((int3)((uint)piVar10 >> 8),bVar8 | (&stack0x00000008)[(int)piVar10]))
         && ((((uint)param_2 |
              *(uint *)(((CONCAT31(uVar6,((byte)uVar4 | 0xe) + cVar2) | 0xc) + 0xc0c0c0c | 0xf) +
                       0x90909090)) & 1 << ((byte)piVar5[1] & 0x1f)) != 0)) {
        return piVar5;
      }
      iVar15 = iVar15 + 1;
      piVar9 = piVar9 + 0x1d;
    } while (iVar15 < DAT_00c0db94);
  }
  return (int *)0x0;
}

