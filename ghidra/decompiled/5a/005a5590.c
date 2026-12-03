
void __fastcall CONCAT21_CONCAT11(int *param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  byte bVar5;
  uint uVar6;
  uint *puVar7;
  int local_8;
  
  puVar4 = param_4;
  for (iVar3 = param_1[1]; iVar3 != 0; iVar3 = iVar3 + -1) {
    local_8 = 0;
    if (0 < *param_1) {
      puVar7 = puVar4;
      do {
        uVar1 = *(uint *)((param_2 - (int)puVar4) + (int)puVar7);
        if (((uVar1 & 0xff000000) != 0) && (uVar6 = uVar1 >> 0x18, uVar6 != 0)) {
          uVar2 = *puVar7;
          if (uVar6 == 0xff) {
            *puVar7 = (uVar1 ^ uVar2) & 0xffffff ^ uVar2;
          }
          else {
            bVar5 = (byte)(uVar2 >> 8);
            param_4._2_1_ = (byte)(uVar2 >> 0x10);
            *puVar7 = (uint)CONCAT21(CONCAT11((char)(((uVar1 >> 0x10 & 0xff) - (uint)param_4._2_1_)
                                                     * uVar6 >> 8) + param_4._2_1_,
                                              (char)(((uVar1 >> 8 & 0xff) - (uint)bVar5) * uVar6 >>
                                                    8) + bVar5),
                                     (char)(((uVar1 & 0xff) - (uVar2 & 0xff)) * uVar6 >> 8) +
                                     (char)uVar2) | uVar2 & 0xff000000;
          }
        }
        local_8 = local_8 + 1;
        puVar7 = puVar7 + 1;
      } while (local_8 < *param_1);
    }
    param_2 = param_2 + param_3;
    puVar4 = (uint *)((int)puVar4 + param_5);
  }
  return;
}

