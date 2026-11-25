
void __thiscall CGxShader_LoadTwoParamsAndPadBlob(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  uVar2 = param_2;
  CGxShaderParam_LoadFromStream(param_2,param_1 + 0x38);
  CGxShaderParam_LoadFromStream(uVar2,param_1 + 0x44);
  SFile_ReadSyncOrEnqueueByKind(uVar2,param_1 + 0x50,4,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(uVar2,&param_2,4,0,0,0);
  local_c = param_2;
  if ((*(uint *)(param_1 + 0x58) < param_2) && (*(uint *)(param_1 + 0x54) < param_2)) {
    uVar3 = *(uint *)(param_1 + 0x60);
    if (uVar3 == 0) {
      if (param_2 < 0x100) {
        uVar4 = param_2 - 1 & param_2;
        uVar3 = param_2;
        while (uVar1 = uVar4, uVar1 != 0) {
          uVar3 = uVar1;
          uVar4 = uVar1 - 1 & uVar1;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x60) = 0x100;
        uVar3 = 0x100;
      }
    }
    local_8 = param_2;
    uVar4 = param_2;
    if (param_2 % uVar3 != 0) {
      uVar4 = (uVar3 - param_2 % uVar3) + param_2;
    }
    ByteBuf_ReallocTagE(uVar4);
  }
  *(uint *)(param_1 + 0x58) = local_c;
  SFile_ReadSyncOrEnqueueByKind(uVar2,*(undefined4 *)(param_1 + 0x5c),param_2,0,0,0);
  SFile_ReadSyncOrEnqueueByKind(uVar2,local_10,(param_2 + 3 & 0xfffffffc) - param_2,0,0,0);
  return;
}

