
uint __fastcall FindCstrIndex_Table558(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  
  if ((-1 < param_2) && (param_2 < 0x100)) {
    pbVar2 = (byte *)(**(code **)(*(int *)(param_1 + 0x550) + 0x10))();
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x554) != 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x558);
      do {
        pbVar3 = (byte *)*puVar5;
        pbVar6 = pbVar2;
        if (pbVar3 != (byte *)0x0) {
          do {
            bVar1 = *pbVar3;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_007de3d4:
              iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_007de3d9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_007de3d4;
            pbVar3 = pbVar3 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_007de3d9:
          if (iVar4 == 0) {
            return uVar7;
          }
        }
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x554));
    }
  }
  return 0xffffffff;
}

