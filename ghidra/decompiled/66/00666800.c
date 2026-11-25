
void __fastcall LimbVec_WriteBytesFromLimbs(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  iVar2 = *(int *)(param_2 + 0x10);
  uVar4 = *(uint *)(param_2 + 4);
  uVar5 = uVar4 - iVar2;
  local_8 = 0;
  if ((uVar5 & 0x3fffffff) != 0) {
    do {
      uVar3 = iVar2 + (local_8 >> 2);
      if (uVar3 < uVar4) {
        uVar4 = *(uint *)(*(int *)(param_2 + 8) + uVar3 * 4);
      }
      else {
        uVar4 = 0;
      }
      uVar4 = uVar4 >> ((byte)local_8 & 3) * '\b';
      if ((uVar4 != 0) || ((local_8 >> 2) + 1 < uVar5)) {
        uVar5 = param_1[1] + 1;
        if (*param_1 < uVar5) {
          uVar3 = param_1[3];
          if (uVar3 == 0) {
            if (uVar5 < 0x100) {
              uVar3 = uVar5;
              for (uVar1 = param_1[1] & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
                uVar3 = uVar1;
              }
              if (uVar3 == 0) {
                uVar3 = 1;
              }
            }
            else {
              param_1[3] = 0x100;
              uVar3 = 0x100;
            }
          }
          if (uVar5 % uVar3 != 0) {
            uVar5 = (uVar3 - uVar5 % uVar3) + uVar5;
          }
          ByteBuf_ReallocTagE(uVar5);
        }
        uVar5 = param_1[1];
        param_1[1] = uVar5 + 1;
        *(char *)(param_1[2] + uVar5) = (char)uVar4;
      }
      iVar2 = *(int *)(param_2 + 0x10);
      uVar4 = *(uint *)(param_2 + 4);
      uVar5 = uVar4 - iVar2;
      local_8 = local_8 + 1;
    } while (local_8 < uVar5 * 4);
  }
  return;
}

