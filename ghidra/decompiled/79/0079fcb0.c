
undefined4 Font_PushJustifyH(void)

{
  FrameJustify_MaskToName();
  Lua_PushCStringOrNil();
  return 1;
}

