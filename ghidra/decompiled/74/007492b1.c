
void PackFloat32ToHalf_SaturateSignOr7fff(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      uVar1 = *(uint *)(param_2 + uVar4 * 4);
      uVar3 = uVar1 & 0x7fffffff;
      uVar2 = (ushort)(uVar1 >> 0x10) & 0x8000;
      if (uVar3 < 0x47fff000) {
        if (uVar3 < 0x38800000) {
          iVar5 = 0x71 - (uVar3 >> 0x17);
          if (iVar5 < 0x20) {
            uVar3 = (uVar1 & 0x7fffff | 0x800000) >> ((byte)iVar5 & 0x1f);
          }
          else {
            uVar3 = 0;
          }
          uVar3 = (uVar3 >> 0xd & 1) + 0xfff + uVar3;
        }
        else {
          uVar3 = (uVar3 >> 0xd & 1) + 0xc8000fff + uVar3;
        }
        uVar2 = (ushort)(uVar3 >> 0xd) | uVar2;
      }
      else {
        uVar2 = uVar2 | 0x7fff;
      }
      *(ushort *)(param_1 + uVar4 * 2) = uVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_3);
  }
  return;
}

