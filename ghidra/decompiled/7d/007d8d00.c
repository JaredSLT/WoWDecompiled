
undefined4 * __fastcall FontFace_DupNameStringEn(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 100);
  psVar6 = *(short **)(param_1 + 0x164);
  uVar4 = 0;
  if (*(ushort *)(param_1 + 0x15e) != 0) {
    do {
      if (psVar6[3] == param_2) {
        sVar1 = *psVar6;
        if ((((sVar1 == 3) && ((ushort)psVar6[1] < 2)) && ((psVar6[2] & 0x3ffU) == 9)) ||
           (sVar1 == 0)) {
          uVar3 = (uint)((ushort)psVar6[4] >> 1);
          iVar2 = FT_Mem_AllocZero(&local_8);
          if (iVar2 != 0) {
            return (undefined4 *)0x0;
          }
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = 0;
            do {
              *(undefined1 *)(uVar5 + (int)local_8) =
                   *(undefined1 *)(*(int *)(psVar6 + 6) + 1 + uVar5 * 2);
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar3);
            *(undefined1 *)((int)local_8 + uVar3) = 0;
            return local_8;
          }
          goto LAB_007d8de0;
        }
        if ((sVar1 == 1) && (psVar6[2] == 0)) {
          uVar4 = psVar6[4];
          uVar5 = (uint)uVar4;
          iVar2 = FT_Mem_AllocZero(&local_8);
          if (iVar2 != 0) {
            return (undefined4 *)0x0;
          }
          puVar7 = *(undefined4 **)(psVar6 + 6);
          puVar8 = local_8;
          for (uVar3 = (uint)(uVar4 >> 2); uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar3 = uVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
LAB_007d8de0:
          *(undefined1 *)((int)local_8 + uVar5) = 0;
          return local_8;
        }
      }
      uVar4 = uVar4 + 1;
      psVar6 = psVar6 + 8;
    } while (uVar4 < *(ushort *)(param_1 + 0x15e));
  }
  return (undefined4 *)0x0;
}

