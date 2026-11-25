
void __fastcall M2Ribbon_StoreTexTileRect(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)(*(uint *)(param_1 + 0x158) % *(uint *)(param_1 + 0x144)) *
          *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0x70) = fVar1;
  fVar2 = (float)(*(uint *)(param_1 + 0x158) / *(uint *)(param_1 + 0x144)) *
          *(float *)(param_1 + 0x60) + *(float *)(param_1 + 0x130);
  *(float *)(param_1 + 0x6c) = fVar2;
  *(float *)(param_1 + 0x78) = fVar1 + *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x74) = fVar2 + *(float *)(param_1 + 0x60);
  return;
}

