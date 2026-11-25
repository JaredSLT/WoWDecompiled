
uint __fastcall Charmap_IndexAdbcUnicOrName19c(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  
  iVar2 = *param_1;
  iVar6 = *(int *)(iVar2 + 0x1dc);
  uVar7 = 0;
  if (iVar6 != 0) {
    if (param_1[1] == 0x41444243) {
      if ((*(int *)(iVar2 + 0x170) <= param_2) && (param_2 <= *(int *)(iVar2 + 0x174))) {
        uVar7 = (uint)*(ushort *)(*(int *)(iVar2 + 0x178) + param_2 * 2);
      }
    }
    else if (param_1[1] == 0x756e6963) {
      uVar7 = (**(code **)(iVar6 + 8))();
      if (uVar7 == 0xffff) {
        return 0;
      }
    }
    else if ((param_2 < 0x100) &&
            (pbVar3 = (byte *)(**(code **)(iVar6 + 0x10))(), pbVar3 != (byte *)0x0)) {
      uVar9 = 0;
      if (0 < *(int *)(iVar2 + 0x198)) {
        puVar4 = *(undefined4 **)(iVar2 + 0x19c);
        do {
          pbVar5 = (byte *)*puVar4;
          if ((pbVar5 != (byte *)0x0) && (pbVar8 = pbVar3, *pbVar5 == *pbVar3)) {
            do {
              bVar1 = *pbVar5;
              bVar10 = bVar1 < *pbVar8;
              if (bVar1 != *pbVar8) {
LAB_007df0f6:
                iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_007df0fb;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar5[1];
              bVar10 = bVar1 < pbVar8[1];
              if (bVar1 != pbVar8[1]) goto LAB_007df0f6;
              pbVar5 = pbVar5 + 2;
              pbVar8 = pbVar8 + 2;
            } while (bVar1 != 0);
            iVar6 = 0;
LAB_007df0fb:
            if (iVar6 == 0) {
              return uVar9;
            }
          }
          uVar9 = uVar9 + 1;
          puVar4 = puVar4 + 1;
          if (*(int *)(iVar2 + 0x198) <= (int)uVar9) {
            return 0;
          }
        } while( true );
      }
    }
  }
  return uVar7;
}

