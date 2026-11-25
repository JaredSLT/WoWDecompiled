
undefined4 Font_PushJustifyV(void)

{
  FrameJustify_MaskToName();
  Lua_PushCStringOrNil();
  return 1;
}

