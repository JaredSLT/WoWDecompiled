
void __fastcall ZeroDword_Store_DAT_00ceeac0_Add10_Field8(undefined4 param_1,char param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 in_EAX;
  uint uVar7;
  int iVar10;
  undefined2 uVar11;
  undefined4 *unaff_ESI;
  byte in_AF;
  char cVar8;
  ushort uVar9;
  
  uVar11 = CONCAT11(0x37,param_2);
  out(*unaff_ESI,uVar11);
  bVar5 = (byte)in_EAX;
  bVar4 = 9 < (bVar5 & 0xf) | in_AF;
  bVar6 = bVar5 + bVar4 * '\x06' & 0xf;
  out(unaff_ESI[1],uVar11);
  iVar10 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + bVar5 + bVar6);
  bVar5 = 9 < bVar6 | bVar4;
  uVar7 = CONCAT31((int3)((uint)in_EAX >> 8),bVar6 + bVar5 * '\x06') & 0xffff000f;
  uVar9 = (ushort)(uVar7 >> 0x10);
  bVar6 = (byte)uVar7;
  cVar8 = (char)((uint)in_EAX >> 8) + bVar4 + bVar5;
  out(unaff_ESI[2],uVar11);
  pcVar2 = (char *)(CONCAT22(uVar9,CONCAT11(cVar8,bVar6)) + -0x4fff90c9);
  *pcVar2 = *pcVar2 + '7';
  bVar5 = 9 < bVar6 | bVar5;
  bVar6 = bVar6 + bVar5 * '\x06' & 0xf;
  out(unaff_ESI[3],uVar11);
  *(char *)((int)unaff_ESI + -0x4fff90b9) = *(char *)((int)unaff_ESI + -0x4fff90b9) + '7';
  bVar4 = 9 < bVar6 | bVar5;
  uVar7 = CONCAT31((int3)(((uint)uVar9 << 0x10) >> 8),bVar6 + bVar4 * '\x06') & 0xffffff0f;
  out(unaff_ESI[4],uVar11);
  pcVar2 = (char *)(CONCAT22((short)(uVar7 >> 0x10),CONCAT11(cVar8 + bVar5 + bVar4,(char)uVar7)) +
                   -0x6f6f6f70);
  *pcVar2 = *pcVar2 + param_2;
  puVar3 = *(undefined4 **)(iVar10 + 8);
  *puVar3 = 0;
  puVar3[1] = DAT_00ceeac0;
  piVar1 = (int *)(iVar10 + 8);
  *piVar1 = *piVar1 + 0x10;
  return;
}

