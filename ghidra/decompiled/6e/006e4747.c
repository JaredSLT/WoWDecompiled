
uint __fastcall Spell_CompareDistToMinMaxRange(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char *pcVar6;
  uint *puVar7;
  float *pfVar8;
  float *pfVar9;
  uint3 uVar11;
  char cVar12;
  undefined3 uVar14;
  uint *puVar13;
  undefined2 uVar15;
  undefined4 unaff_EBX;
  uint *puVar16;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  uint *unaff_EDI;
  char cVar10;
  
  uVar1 = *unaff_ESI;
  uVar15 = SUB42(param_2,0);
  out(*(undefined1 *)(unaff_ESI + 1),uVar15);
  uVar14 = (undefined3)((uint)param_1 >> 8);
  cVar12 = (char)param_1 + (char)((uint)param_1 >> 8);
  out(*(undefined1 *)((int)unaff_ESI + 5),uVar15);
  cVar5 = (char)uVar1;
  out(*(undefined1 *)((int)unaff_ESI + 6),uVar15);
  out(*(undefined1 *)((int)unaff_ESI + 7),uVar15);
  out(*(undefined1 *)(unaff_ESI + 2),uVar15);
  cVar10 = (char)((uint)uVar1 >> 8) + cVar12 + cVar5 + (char)param_2;
  pcVar6 = (char *)CONCAT22((short)((uint)uVar1 >> 0x10),CONCAT11(cVar10,cVar5));
  out(*(undefined1 *)((int)unaff_ESI + 9),uVar15);
  cVar10 = cVar12 + (char)unaff_EBX + cVar10;
  puVar7 = (uint *)CONCAT31(uVar14,cVar10);
  out(*(undefined1 *)((int)unaff_ESI + 10),uVar15);
  *(char *)(param_2 + -0x103fe46f) = (char)param_2[-0x103fe46f] + (char)((uint)unaff_EBX >> 8);
  out(*(undefined1 *)((int)unaff_ESI + 0xb),uVar15);
  puVar16 = (uint *)CONCAT31((int3)((uint)unaff_EBX >> 8),
                             (char)unaff_EBX + (char)((uint)param_2 >> 8));
  out(*(undefined1 *)(unaff_ESI + 3),uVar15);
  *pcVar6 = *pcVar6 + cVar5;
  *puVar7 = *puVar7 | (uint)puVar7;
  *puVar7 = *puVar7 | (uint)pcVar6;
  puVar13 = (uint *)CONCAT31(uVar14,cVar10 + (char)*puVar7);
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar16 = *puVar16 | (uint)pcVar6;
  *(uint *)((int)puVar13 * 2) = *(uint *)((int)puVar13 * 2) | (uint)pcVar6;
  puVar7 = (uint *)(pcVar6 + 0x9090906);
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *unaff_EDI = *unaff_EDI | (uint)puVar7;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar16 = *puVar16 | (uint)puVar7;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *param_2 = *param_2 | (uint)puVar7;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar7 = *puVar7 | (uint)puVar13;
  *puVar13 = *puVar13 | (uint)puVar13;
  *puVar7 = *puVar7 | (uint)puVar13;
  uRamec8b5590 = uRamec8b5590 | (uint)puVar7;
  puVar2 = *(undefined1 **)(unaff_EBP + 0xc);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
  }
  Spell_C_GetMinMaxRange(unaff_EBP + 0xc,unaff_EBP + 8,param_2);
  pfVar8 = (float *)(**(code **)(*param_2 + 0x14))(unaff_EBP + -0xc);
  pfVar9 = (float *)(**(code **)(*puVar13 + 0x14))(unaff_EBP + -0x18);
  fVar3 = (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
          (pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
          (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8);
  fVar4 = *(float *)(unaff_EBP + 0xc) * *(float *)(unaff_EBP + 0xc);
  if (fVar3 < fVar4) {
    return (uint)(ushort)((ushort)(fVar3 < fVar4) << 8 | (ushort)(NAN(fVar3) || NAN(fVar4)) << 10 |
                         (ushort)(fVar3 == fVar4) << 0xe);
  }
  fVar4 = *(float *)(unaff_EBP + 8) * *(float *)(unaff_EBP + 8);
  uVar11 = (uint3)(byte)(fVar3 < fVar4 |
                         (byte)((ushort)((ushort)(NAN(fVar3) || NAN(fVar4)) << 10) >> 8) |
                        (byte)((ushort)((ushort)(fVar3 == fVar4) << 0xe) >> 8));
  if (fVar3 >= fVar4 && (fVar3 == fVar4) == 0) {
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 1;
    }
    return (uint)uVar11 << 8;
  }
  return CONCAT31(uVar11,1);
}

