
void __thiscall Blp_ExpandPaletteByAlphaMode(int param_1,undefined4 *param_2,byte *param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  
  puVar9 = param_2;
  puVar5 = param_2;
  for (uVar3 = param_4; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *(undefined4 *)(param_1 + 0x98 + (uint)*param_3 * 4);
    *(undefined1 *)((int)puVar5 + 3) = 0xff;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  cVar1 = *(char *)(param_1 + 0xd);
  if (cVar1 == '\x01') {
    uVar3 = param_4 >> 3;
    param_2 = (undefined4 *)0x0;
    if (uVar3 != 0) {
      do {
        bVar2 = param_3[(int)param_2];
        iVar6 = 8;
        puVar8 = (undefined1 *)((int)puVar9 + 3);
        do {
          uVar7 = (uint)bVar2;
          bVar2 = bVar2 >> 1;
          iVar6 = iVar6 + -1;
          *puVar8 = (&DAT_0085c8c0)[uVar7 & 1];
          puVar8 = puVar8 + 4;
        } while (iVar6 != 0);
        puVar9 = puVar9 + 8;
        param_2 = (undefined4 *)((int)param_2 + 1);
      } while (param_2 < uVar3);
    }
    param_4 = param_4 & 7;
    if ((param_4 != 0) && (bVar2 = param_3[uVar3], param_4 != 0)) {
      puVar8 = (undefined1 *)((int)puVar9 + 3);
      do {
        uVar3 = (uint)bVar2;
        bVar2 = bVar2 >> 1;
        param_4 = param_4 - 1;
        *puVar8 = (&DAT_0085c8c0)[uVar3 & 1];
        puVar8 = puVar8 + 4;
      } while (param_4 != 0);
    }
  }
  else if (cVar1 == '\x04') {
    for (uVar3 = param_4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined *)((int)param_2 + 3) = (&DAT_0085c8b0)[*param_3 & 0xf];
      *(undefined *)((int)param_2 + 7) = (&DAT_0085c8b0)[*param_3 >> 4];
      param_3 = param_3 + 1;
      param_2 = param_2 + 2;
    }
    if ((param_4 & 1) != 0) {
      *(undefined *)((int)param_2 + 3) = (&DAT_0085c8b0)[*param_3 & 0xf];
      return;
    }
  }
  else if ((cVar1 == '\b') && (param_4 != 0)) {
    pbVar4 = (byte *)((int)param_2 + 3);
    do {
      *pbVar4 = *param_3;
      pbVar4 = pbVar4 + 4;
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
    return;
  }
  return;
}

