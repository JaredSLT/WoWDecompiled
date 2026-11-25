
uint __fastcall RgbRing10_StoreTickNameScaledBytes(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  uVar2 = DAT_00883908;
  uVar5 = (uint)DAT_008838f5;
  if (DAT_008838f5 != 0) {
    iVar6 = DAT_00883908 * 0x10c;
    iVar1 = DAT_00883908 * 0x43;
    uVar4 = thunk_ServerLink_TruncTickOrTsc();
    (&DAT_00882e28)[iVar1] = uVar4;
    SStr_CopyCapped(&DAT_00882e2c + iVar6,param_1,0x100);
    ScaleRgbBytes835908By8026c8(local_c,local_10);
    *(undefined1 *)((int)&DAT_00882f30 + iVar6 + 3) = 0xff;
    uVar3 = TheTruncateItCalls();
    *(undefined1 *)((int)&DAT_00882f30 + iVar6 + 2) = uVar3;
    uVar3 = TheTruncateItCalls();
    *(undefined1 *)((int)&DAT_00882f30 + iVar6 + 1) = uVar3;
    uVar3 = TheTruncateItCalls();
    *(undefined1 *)(&DAT_00882f30 + uVar2 * 0x43) = uVar3;
    uVar5 = (DAT_00883908 + 1) / 10;
    DAT_00883908 = (DAT_00883908 + 1) % 10;
    DAT_008838f7 = 1;
  }
  return uVar5;
}

