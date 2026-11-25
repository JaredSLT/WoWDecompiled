
void __fastcall CGxDevice_BumpTickStoreRdtscAvg(int param_1)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  uVar1 = Cpu_RdtscRingAverageOr99();
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  *(undefined4 *)(param_1 + 0x2864) = 0;
  Span70_Copy15Keep5And6Then38();
  return;
}

