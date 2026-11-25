
void __fastcall Sha1_WriteDigest20(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar2 = 0;
  do {
    uVar1 = uVar2 + 1;
    local_c[uVar2] =
         (char)(*(uint *)(param_2 + 0x14 + (uint)(uVar2 < 4) * 4) >>
               (0x18U - (char)((uVar2 & 3) << 3) & 0x1f));
    uVar2 = uVar1;
  } while (uVar1 < 8);
  Sha1_UpdateBytes(1);
  uVar2 = *(uint *)(param_2 + 0x14);
  while ((uVar2 & 0x1f8) != 0x1c0) {
    Sha1_UpdateBytes(1);
    uVar2 = *(uint *)(param_2 + 0x14);
  }
  Sha1_UpdateBytes(8);
  uVar2 = 0;
  do {
    uVar1 = uVar2 + 1;
    *(char *)(uVar2 + param_1) =
         (char)(*(uint *)(param_2 + (uVar2 & 0xfffffffc)) >>
               (0x18U - (char)((uVar2 & 3) << 3) & 0x1f));
    uVar2 = uVar1;
  } while (uVar1 < 0x14);
  return;
}

