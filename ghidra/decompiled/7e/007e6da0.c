
void Expat_ReleaseParserChainsAndSelf(int param_1)

{
  undefined4 *puVar1;
  
  do {
    if (*(int *)(param_1 + 0x220) == 0) {
      if (*(int *)(param_1 + 0x224) == 0) {
        ReleaseListNodesViaCallback14(*(undefined4 *)(param_1 + 0x22c),param_1);
        ReleaseListNodesViaCallback14(*(undefined4 *)(param_1 + 0x228),param_1);
        ReleaseTwoChainsViaCallback8(param_1 + 0x248);
        ReleaseTwoChainsViaCallback8(param_1 + 0x260);
        if (*(char *)(param_1 + 0x288) != '\0') {
          SwapTwoBlocksOf47Dwords(param_1 + 0x160,*(int *)(param_1 + 0x284) + 0x160);
        }
        Expat_DtdReleaseTablesAndPools(param_1 + 0x160,param_1);
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x23c));
        if (*(int *)(param_1 + 0x278) != 0) {
          (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0x278));
        }
        if (*(int *)(param_1 + 8) != 0) {
          (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 8));
        }
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x2c));
        if (*(int *)(param_1 + 0xf0) != 0) {
          (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0xf0));
        }
        if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
          (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
        }
        (**(code **)(param_1 + 0x14))(param_1);
        return;
      }
      *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x224);
      *(undefined4 *)(param_1 + 0x224) = 0;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x220);
    *(undefined4 *)(param_1 + 0x220) = *puVar1;
    (**(code **)(param_1 + 0x14))(puVar1[9]);
    ReleaseListNodesViaCallback14(puVar1[0xb],param_1);
    (**(code **)(param_1 + 0x14))(puVar1);
  } while( true );
}

