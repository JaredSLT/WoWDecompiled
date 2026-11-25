
void __thiscall CameraClip_CommitAxisValue(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  
  bVar1 = (char)param_2 * '\x02';
  if ((*(uint *)(param_1 + 0x128) & 1 << (bVar1 & 0x1f)) != 0) {
    *(undefined4 *)(param_1 + 0x144 + param_2 * 4) = param_3;
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 1 << (bVar1 + 1 & 0x1f);
  }
  return;
}

