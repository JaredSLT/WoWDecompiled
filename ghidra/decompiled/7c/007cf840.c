
int __fastcall FT_Stream_UnpackFieldsByCodes(int param_1,uint *param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  uint uVar4;
  sbyte sVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int local_c;
  
  bVar3 = false;
  if (param_2 == (uint *)0x0) {
    return 6;
  }
  local_c = 0;
  puVar8 = *(uint **)(param_1 + 0x20);
LAB_007cf866:
  do {
    uVar6 = *param_2;
    switch(uVar6) {
    case 4:
      local_c = FT_Stream_EnterFrame();
      if (local_c != 0) goto LAB_007cf9d9;
      puVar8 = *(uint **)(param_1 + 0x20);
      bVar3 = true;
      param_2 = param_2 + 2;
      goto LAB_007cf866;
    default:
      *(uint **)(param_1 + 0x20) = puVar8;
LAB_007cf9d9:
      if (bVar3) {
        FT_Stream_ExitFrame();
      }
      return local_c;
    case 8:
    case 9:
      uVar4 = (uint)(byte)*puVar8;
      puVar8 = (uint *)((int)puVar8 + 1);
      sVar5 = 0x18;
      break;
    case 0xc:
    case 0xd:
      sVar5 = 0x10;
      uVar4 = (uint)CONCAT11((byte)*puVar8,*(byte *)((int)puVar8 + 1));
      puVar8 = (uint *)((int)puVar8 + 2);
      break;
    case 0xe:
    case 0xf:
      sVar5 = 0x10;
      uVar4 = (uint)(ushort)*puVar8;
      puVar8 = (uint *)((int)puVar8 + 2);
      break;
    case 0x10:
    case 0x12:
      uVar4 = CONCAT31(CONCAT21(CONCAT11((byte)*puVar8,*(byte *)((int)puVar8 + 1)),
                                *(byte *)((int)puVar8 + 2)),*(byte *)((int)puVar8 + 3));
      sVar5 = 0;
      puVar8 = puVar8 + 1;
      break;
    case 0x11:
    case 0x13:
      uVar4 = *puVar8;
      sVar5 = 0;
      puVar8 = puVar8 + 1;
      break;
    case 0x14:
    case 0x16:
      uVar2 = CONCAT11((byte)*puVar8,*(byte *)((int)puVar8 + 1));
      bVar1 = *(byte *)((int)puVar8 + 2);
      goto LAB_007cf981;
    case 0x15:
    case 0x17:
      uVar2 = *(undefined2 *)((int)puVar8 + 1);
      bVar1 = (byte)*puVar8;
LAB_007cf981:
      uVar4 = (uint)CONCAT21(uVar2,bVar1);
      sVar5 = 8;
      puVar8 = (uint *)((int)puVar8 + 3);
      break;
    case 0x18:
    case 0x19:
      bVar1 = (byte)param_2[1];
      puVar7 = (uint *)((uint)bVar1 + (int)puVar8);
      if (puVar7 <= *(uint **)(param_1 + 0x24)) goto code_r0x007cf8b4;
      local_c = 0x55;
      goto LAB_007cf9d9;
    }
    if ((uVar6 & 1) != 0) {
      uVar4 = (int)(uVar4 << sVar5) >> sVar5;
    }
    puVar7 = (uint *)((uint)*(ushort *)((int)param_2 + 6) + param_3);
    if ((char)param_2[1] == '\x01') {
      *(char *)puVar7 = (char)uVar4;
      param_2 = param_2 + 2;
    }
    else if ((char)param_2[1] == '\x02') {
      *(short *)puVar7 = (short)uVar4;
      param_2 = param_2 + 2;
    }
    else {
      *puVar7 = uVar4;
      param_2 = param_2 + 2;
    }
  } while( true );
code_r0x007cf8b4:
  if (uVar6 == 0x18) {
    puVar9 = (uint *)((uint)*(ushort *)((int)param_2 + 6) + param_3);
    for (uVar6 = (uint)(bVar1 >> 2); uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = bVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(byte *)puVar9 = (byte)*puVar8;
      puVar8 = (uint *)((int)puVar8 + 1);
      puVar9 = (uint *)((int)puVar9 + 1);
    }
  }
  param_2 = param_2 + 2;
  puVar8 = puVar7;
  goto LAB_007cf866;
}

