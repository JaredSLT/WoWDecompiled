
undefined1 __fastcall GameObject_MoTransport_ByteIfField10(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return 1;
  }
  uVar1 = Collide_PointInsideSixPlanesOr15c();
  return uVar1;
}

