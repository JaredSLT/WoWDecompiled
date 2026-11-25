
undefined4 __fastcall LuaPattern_ErrorCode(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 0;
  do {
    pbVar4 = (&PTR_s___at_end_of_pattern_00812100)[uVar5];
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0071fc44:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0071fc49;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0071fc44;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0071fc49:
    if (iVar3 == 0) {
      return (&DAT_008121c0)[uVar5];
    }
    uVar5 = uVar5 + 1;
    if (0x2e < uVar5) {
      return 1;
    }
  } while( true );
}

