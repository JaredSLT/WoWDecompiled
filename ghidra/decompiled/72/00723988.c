
byte * __fastcall switchD_00722ed8::switchdataD_00723988(uint param_1,uint *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint in_EAX;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint *unaff_EBX;
  int *unaff_retaddr;
  uint in_stack_000000f4;
  
  *(byte *)unaff_EBX = (byte)*unaff_EBX + (char)param_1;
  *unaff_EBX = *unaff_EBX + param_1;
  uVar13 = *param_2;
  uVar10 = param_1 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX;
  uVar4 = *unaff_EBX;
  uVar5 = *unaff_EBX;
  uVar6 = *unaff_EBX;
  uVar7 = *unaff_EBX;
  uVar8 = *unaff_EBX;
  iVar9 = *(int *)((int)unaff_EBX + uVar10);
  uVar10 = uVar10 | *unaff_EBX;
  *(byte *)unaff_EBX = (byte)*unaff_EBX | (byte)uVar10;
  puVar11 = (uint *)(uVar10 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX);
  pbVar12 = (byte *)((uint)puVar11 | *puVar11 | *param_2);
  *(byte *)unaff_EBX = (byte)*unaff_EBX ^ 0x72;
  *(char *)((int)param_2 + 0x64007233) = *(char *)((int)param_2 + 0x64007233) + (char)pbVar12;
  pcVar1 = (char *)((int)param_2 + 0x33);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  if (*pcVar1 < '\0') {
    *(char *)unaff_retaddr = (char)*unaff_retaddr + (char)pbVar12;
    *unaff_retaddr = (int)(pbVar12 + *unaff_retaddr);
    pbVar12 = (byte *)((in_EAX | uVar13 | uVar4) + uVar5 + uVar6 + uVar7 + uVar8 + iVar9 + 0xb0b0706
                      );
  }
  bVar3 = *pbVar12;
  do {
    uVar13 = (uint)bVar3;
    if (uVar13 == 0) {
      return (byte *)0x0;
    }
    if (uVar13 < 0x51) {
      pbVar12 = pbVar12 + (byte)(&DAT_008122c8)[uVar13];
      if (param_2 != (uint *)0x0) {
        switch(uVar13) {
        case 0x15:
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
          bVar3 = *pbVar12;
          while ((bVar3 & 0xc0) == 0x80) {
            pbVar2 = pbVar12 + 1;
            pbVar12 = pbVar12 + 1;
            bVar3 = *pbVar2;
          }
          break;
        case 0x3d:
          pbVar12 = pbVar12 + CONCAT11(pbVar12[1],pbVar12[2]) + 1;
        }
      }
    }
    else {
      uVar13 = uVar13 - 0x50;
      if (100 < (int)uVar13) {
        uVar13 = (uint)CONCAT11(pbVar12[4],pbVar12[5]);
      }
      if (uVar13 == in_stack_000000f4) {
        return pbVar12;
      }
      pbVar12 = pbVar12 + 3;
    }
    bVar3 = *pbVar12;
  } while( true );
}

