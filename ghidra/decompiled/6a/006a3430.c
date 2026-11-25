
void __fastcall CMapObj_InitSentinelLinks(int param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x1e8);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *puVar1 = puVar1;
  *(undefined4 *)(param_1 + 0x1e4) = 0x168;
  *(uint *)(param_1 + 0x1ec) = (uint)puVar1 | 1;
  *(undefined4 *)(param_1 + 0x1f0) = 0x180;
  return;
}

