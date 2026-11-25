
int __thiscall CGxDevice_TexMipByteSize(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  if (param_3 == 0xffffffff) {
    param_3 = *(uint *)(param_2 + 0x24);
  }
  if (param_4 == 0xffffffff) {
    param_4 = *(uint *)(param_2 + 0x28);
  }
  iVar2 = *(int *)(param_2 + 0x34) * 4;
  bVar3 = (byte)*(undefined4 *)(param_1 + 0x31c);
  param_3 = param_3 >> (bVar3 & 0x1f);
  uVar5 = param_4 >> (bVar3 & 0x1f);
  uVar1 = *(uint *)(&DAT_00809d48 + iVar2);
  iVar4 = (((uVar1 - 1) + uVar5) / uVar1) * (((uVar1 - 1) + param_3) / uVar1) *
          *(int *)(&DAT_00809d6c + iVar2);
  param_4 = param_3;
  if (((byte)*(undefined4 *)(param_2 + 0x3c) & 7) < 2) {
    return iVar4;
  }
  do {
    if (param_4 == 1) {
      if (uVar5 == 1) {
        return iVar4;
      }
    }
    else if (1 < param_4) {
      param_4 = param_4 >> 1;
    }
    if (1 < uVar5) {
      uVar5 = uVar5 >> 1;
    }
    iVar4 = iVar4 + (((uVar1 - 1) + uVar5) / uVar1) * (((uVar1 - 1) + param_4) / uVar1) *
                    *(int *)(&DAT_00809d6c + iVar2);
  } while( true );
}

