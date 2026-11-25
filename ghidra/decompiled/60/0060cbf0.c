
uint __thiscall Unit_C_StepVisualColorFade(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint in_EAX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  
  puVar4 = param_3;
  if (*(int *)(param_1 + 0xcf4) != 0) {
    in_EAX = *(int *)(param_1 + 0xcfc) + *(int *)(param_1 + 0xcf4);
    if ((int)(param_2 - in_EAX) < 0) {
      uVar7 = *(uint *)(param_1 + 0xcf8);
      *param_3 = uVar7;
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
    if ((int)((param_2 - *(int *)(param_1 + 0xd00)) - in_EAX) < 0) {
      iVar5 = TheTruncateItCalls();
      uVar7 = *(uint *)(param_1 + 0xcf8);
      if (iVar5 != 0) {
        if (iVar5 == 0xff) {
          *param_3 = (*param_3 ^ uVar7) & 0xffffff ^ *param_3;
          return CONCAT31((int3)(uVar7 >> 8),1);
        }
        uVar1 = *param_3;
        bVar8 = (byte)(uVar1 >> 8);
        uVar3 = uVar7 >> 0x10;
        param_3._2_1_ = (byte)(uVar1 >> 0x10);
        uVar2 = uVar7 >> 8;
        uVar6 = uVar7 & 0xff;
        uVar7 = uVar1 & 0xff000000;
        *puVar4 = CONCAT21(CONCAT11((char)(((uVar3 & 0xff) - (uint)param_3._2_1_) * iVar5 >> 8) +
                                    param_3._2_1_,
                                    (char)(((uVar2 & 0xff) - (uint)bVar8) * iVar5 >> 8) + bVar8),
                           (char)((uVar6 - (uVar1 & 0xff)) * iVar5 >> 8) + (char)uVar1) | uVar7;
      }
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
    *(undefined4 *)(param_1 + 0xcf4) = 0;
  }
  return in_EAX & 0xffffff00;
}

