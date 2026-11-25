
void __fastcall Texture_InitSolid(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = *param_1;
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  uVar2 = CGxTexCache_FindPow2MatchOrZero(1,*puVar1,uVar2,GuardFillOrExpose_c2b860_64,2);
  *(undefined4 *)(param_2 + 0x140) = uVar2;
  if (*(byte *)((int)param_1 + 3) < 0xfe) {
    uVar3 = *(uint *)(param_2 + 0x110) & 0xfffffffe;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x110) | 1;
  }
  *(uint *)(param_2 + 0x110) = uVar3;
  *(undefined4 *)(param_2 + 0x118) = 2;
  *(undefined4 *)(param_2 + 0x144) = 8;
  *(undefined4 *)(param_2 + 0x148) = 8;
  *(undefined4 *)(param_2 + 0x14c) = 1;
  puVar1 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
  *(undefined4 *)(param_2 + 0x150) = *puVar1;
  SStr_CopyCapped(param_2 + 0xc,s_Solid_Texture_00835708,0x104);
  return;
}

