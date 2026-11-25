
uint * __fastcall switchD_00721fc6::switchdataD_007238c0(uint param_1,uint *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  undefined3 uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *unaff_EBX;
  int unaff_EBP;
  undefined2 in_ES;
  uint in_stack_00000054;
  int *piStack_4;
  
  *(byte *)unaff_EBX = (byte)*unaff_EBX + (char)param_1;
  uVar8 = param_1 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX |
          *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX |
          *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX;
  *unaff_EBX = *unaff_EBX + uVar8;
  piStack_4 = (int *)CONCAT22(piStack_4._2_2_,in_ES);
  uVar8 = uVar8 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX |
          *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX |
          *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX;
  *(byte *)unaff_EBX = (byte)*unaff_EBX | (byte)uVar8;
  *unaff_EBX = *unaff_EBX | uVar8;
  uVar9 = uVar8 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX |
          *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX |
          *param_2;
  *(char *)(unaff_EBP + 0x23610049) = *(char *)(unaff_EBP + 0x23610049) + (char)uVar9;
  puVar6 = (uint *)in(0x23);
  uVar8 = *param_2;
  if ((int)(uVar8 & 0x9c007223) < 1) {
    *(byte *)param_2 = (byte)*param_2 ^ (byte)((uint)param_2 >> 8);
    uVar5 = *param_2;
    LOCK();
    uVar2 = *puVar6;
    *puVar6 = uVar8 & 0x9c007223;
    UNLOCK();
    if ((byte)uVar5 != 0) goto code_r0x007239b4;
    *unaff_EBX = *unaff_EBX - uVar2;
    *(byte *)unaff_EBX = (byte)*unaff_EBX + (char)uVar9;
    *unaff_EBX = *unaff_EBX + uVar9;
    uVar9 = uVar9 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX;
    uVar8 = (uint)puVar6 | *param_2 | *unaff_EBX;
  }
  else {
    param_2 = (uint *)CONCAT31((int3)((uint)param_2 >> 8),0x2f);
    cVar4 = (char)puVar6 + '/';
    uVar7 = (undefined3)((uint)puVar6 >> 8);
    uVar8 = CONCAT31(uVar7,cVar4);
    if ((POPCOUNT(cVar4) & 1U) == 0) {
      return (uint *)CONCAT31(uVar7,(char)puVar6 + '^');
    }
  }
  puVar6 = (uint *)(uVar8 + *unaff_EBX + *unaff_EBX + *unaff_EBX + *unaff_EBX +
                    *(int *)((int)unaff_EBX + uVar9) + 0xb0b0706);
  uVar8 = *unaff_EBX;
  *(byte *)unaff_EBX = (byte)*unaff_EBX | (byte)(uVar9 | uVar8);
  uVar9 = uVar9 | uVar8 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX;
code_r0x007239b4:
  puVar10 = (uint *)(uVar9 | *unaff_EBX | *(uint *)(uVar9 | *unaff_EBX) | *param_2);
  *(byte *)unaff_EBX = (byte)*unaff_EBX ^ 0x72;
  *(byte *)((int)param_2 + 0x64007233) = *(byte *)((int)param_2 + 0x64007233) + (char)puVar10;
  pbVar1 = (byte *)((int)param_2 + 0x33);
  *pbVar1 = *pbVar1 + (char)((uint)param_2 >> 8);
  if ((char)*pbVar1 < '\0') {
    *(char *)piStack_4 = (char)*piStack_4 + (char)puVar10;
    *piStack_4 = (int)(*piStack_4 + (int)puVar10);
    puVar10 = puVar6;
  }
  bVar3 = (byte)*puVar10;
  do {
    uVar8 = (uint)bVar3;
    if (uVar8 == 0) {
      return (uint *)0x0;
    }
    if (uVar8 < 0x51) {
      puVar10 = (uint *)((int)puVar10 + (uint)(byte)(&DAT_008122c8)[uVar8]);
      if (param_2 != (uint *)0x0) {
        switch(uVar8) {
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
          bVar3 = (byte)*puVar10;
          while ((bVar3 & 0xc0) == 0x80) {
            pbVar1 = (byte *)((int)puVar10 + 1);
            puVar10 = (uint *)((int)puVar10 + 1);
            bVar3 = *pbVar1;
          }
          break;
        case 0x3d:
          puVar10 = (uint *)((int)puVar10 +
                            CONCAT11(*(byte *)((int)puVar10 + 1),*(byte *)((int)puVar10 + 2)) + 1);
        }
      }
    }
    else {
      uVar8 = uVar8 - 0x50;
      if (100 < (int)uVar8) {
        uVar8 = (uint)CONCAT11((byte)puVar10[1],*(byte *)((int)puVar10 + 5));
      }
      if (uVar8 == in_stack_00000054) {
        return puVar10;
      }
      puVar10 = (uint *)((int)puVar10 + 3);
    }
    bVar3 = (byte)*puVar10;
  } while( true );
}

