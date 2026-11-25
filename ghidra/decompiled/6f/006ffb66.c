
void __fastcall LexStoreByte_lines_in_a_chunk(int param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar7;
  char *pcVar5;
  undefined3 uVar8;
  uint *puVar6;
  undefined2 uVar9;
  byte *pbVar10;
  char *unaff_EBX;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  byte in_AF;
  
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + (9 < ((byte)in_EAX & 0xf) | in_AF) * -6)
          & 0xffffff0f;
  uVar9 = (undefined2)param_2;
  out(*unaff_ESI,uVar9);
  *unaff_EBX = *unaff_EBX + (char)((uint)param_2 >> 8);
  iVar2 = CONCAT22((short)(uVar3 >> 0x10),(short)(char)uVar3 * (short)(char)*unaff_EDI);
  out(unaff_ESI[1],uVar9);
  pcVar5 = (char *)((int)(unaff_ESI + 2) * 9);
  *pcVar5 = *pcVar5 + (char)((uint)unaff_EBX >> 8);
  out(unaff_ESI[2],uVar9);
  pcVar5 = (char *)(iVar2 + -7);
  cVar7 = (char)((uint)param_1 >> 8);
  *pcVar5 = *pcVar5 + cVar7;
  out(unaff_ESI[3],uVar9);
  DAT_b5006ff8 = DAT_b5006ff8 + (char)unaff_EBX;
  lVar1 = (longlong)iVar2 * (longlong)*unaff_EDI;
  uVar9 = (undefined2)((ulonglong)lVar1 >> 0x20);
  out(unaff_ESI[4],uVar9);
  *(char *)(param_1 + -9) = *(char *)(param_1 + -9) + (char)((ulonglong)lVar1 >> 0x28);
  out(unaff_ESI[5],uVar9);
  bVar4 = (byte)param_1;
  pcVar5 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar7 * '\x02',bVar4));
  out(unaff_ESI[6],uVar9);
  *pcVar5 = *pcVar5 + bVar4;
  pbVar10 = (byte *)((ulonglong)((longlong)(int)lVar1 * (longlong)*unaff_EDI) >> 0x20);
  *pbVar10 = *pbVar10 + bVar4;
  uVar8 = (undefined3)((uint)pcVar5 >> 8);
  bVar4 = (bVar4 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 |
           *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 |
           *pbVar10 | *pbVar10) + *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 |
          *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 |
          *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10;
  *pbVar10 = *pbVar10 | bVar4;
  bVar4 = bVar4 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 |
          *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 | *pbVar10 |
          *pbVar10;
  puVar6 = (uint *)CONCAT31(uVar8,bVar4 | *(byte *)CONCAT31(uVar8,bVar4));
  iVar2 = *(int *)puVar6[0xe];
  *(int *)puVar6[0xe] = iVar2 + -1;
  if (iVar2 == 0) {
    uVar3 = luaZ_fill(unaff_ESI + 7);
  }
  else {
    pbVar10 = *(byte **)(puVar6[0xe] + 4);
    uVar3 = (uint)*pbVar10;
    *(byte **)(puVar6[0xe] + 4) = pbVar10 + 1;
  }
  *puVar6 = uVar3;
  puVar6[1] = puVar6[1] + 1;
  luaX_checklimit(0x7ffffffd,s_lines_in_a_chunk_008721b4);
  return;
}

