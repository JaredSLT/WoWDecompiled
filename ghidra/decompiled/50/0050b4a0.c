
undefined4 CameraClip_OrBit128_FromWorldCamera(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar1 = 0;
  uVar2 = DAT_00cf0bc8;
  WorldFrame_GetCamera(0,DAT_00cf0bc8,0);
  OrSlotBit128_StoreValue12c_Extent15c(uVar1,uVar2,uVar3);
  return 0;
}

