let js_bridge_player = {
    js_bridge_player_isAuthorizationSupported: function () {
        return bridge.player.isAuthorizationSupported;
    },

    js_bridge_player_isEditProfileSupported: function () {
        return !!bridge.player.isEditProfileSupported;
    },

    js_bridge_player_isAuthorized: function () {
        return bridge.player.isAuthorized;
    },

    js_bridge_player_isGuest: function () {
        return bridge.player.isGuest;
    },

    js_bridge_player_id: function () {
        return CStrOrNull(bridge.player.id);
    },

    js_bridge_player_name: function () {
        return CStrOrNull(bridge.player.name);
    },

    js_bridge_player_extra: function () {
        return packToJson(bridge.player.extra);
    },

    js_bridge_player_photos: function () {
        return packToJson(bridge.player.photos);
    },

    js_bridge_player_authorize: function (handler, options, onSuccess, onFailure) {
        var jsOptions = JSON.parse(UTF8ToString(options));
        bridge.player.authorize(jsOptions)
            .then(() => {
                {{{ makeDynCall('viiii', 'handler') }}} (onSuccess, onFailure, 0, packToJson());
            })
            .catch(error => {
                {{{ makeDynCall('viiii', 'handler') }}} (onSuccess, onFailure, 1, packToJson(error));
            })
    },

    js_bridge_player_editProfile: function (handler, onSuccess, onFailure) {
        bridge.player.editProfile()
            .then(() => {
                {{{ makeDynCall('viiii', 'handler') }}} (onSuccess, onFailure, 0, packToJson());
            })
            .catch(error => {
                {{{ makeDynCall('viiii', 'handler') }}} (onSuccess, onFailure, 1, packToJson(error));
            })
    }
}

mergeInto(LibraryManager.library, js_bridge_player);