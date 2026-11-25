
undefined4 Expat_ResetParserIfNoParent(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x284) != 0) {
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x220);
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    *puVar2 = *(undefined4 *)(param_1 + 0x224);
    Code_558bec8b_20(param_1,puVar2[0xb]);
    puVar2[0xb] = 0;
    *(undefined4 **)(param_1 + 0x224) = puVar2;
    puVar2 = puVar1;
  }
  Code_558bec8b_20(param_1,*(undefined4 *)(param_1 + 0x228));
  if (*(int *)(param_1 + 0xf0) != 0) {
    (**(code **)(param_1 + 0x14))(*(int *)(param_1 + 0xf0));
  }
  if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
    (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
  }
  Expat_DoProlog_PoolClear(param_1 + 0x248);
  Expat_DoProlog_PoolClear(param_1 + 0x260);
  Expat_InitPrologPoolEncoding(param_1,param_2);
  Expat_DtdReset_FreeHashesSetFlag80(param_1 + 0x160,param_1);
  return 1;
}

